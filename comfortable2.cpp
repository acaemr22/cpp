#include <iostream>

using namespace std;

const int MAX = 1000 + 5;
int cnt[MAX][MAX];
int cows[MAX][MAX];

int xD[] = {-1, 0, 1, 0};
int yD[] = {0, 1, 0, -1};

int main()
{
    int n;
    cin >> n;
    
    int res = 0;
    
    while (n--)
    {
        int x, y;
        cin >> x >> y;
        
        x++;
        y++;
        cows[x][y] = 1;
        res += cnt[x][y] == 3;
                
        for (int i = 0; i < 4; i++)
        {
            int xx = x + xD[i];
            int yy = y + yD[i];
            
            cnt[xx][yy]++;
            res += cnt[xx][yy] == 3 && cows[xx][yy];
            res -= cnt[xx][yy] == 4 && cows[xx][yy];
        }
    
        cout << res << endl;
        
    }
    
}
