#include <fstream>
#include <algorithm>

using namespace std;

ifstream cin("art.in");
ofstream cout("art.out");

int main()
{    

    int n;
    cin >> n;
    int can[n][n];
    
    int cls[10][6];
    for (int i = 1; i < 10; i++)
    {
        cls[i][5] = 1;
        cls[i][4] = 0;
        cls[i][0] = n - 1;
        cls[i][1] = n - 1;
        cls[i][2] = 0;
        cls[i][3] = 0;

    }
    
    for (int i = n - 1; i >= 0; i--)
    {
        for (int j = 0; j <= n - 1; j++)
        {
            char m;
            cin >> m;
            int d = ((int) m) - 48;
            can[i][j] = d;
            cls[d][4] = 1;
        }
    }
    
    for (int i = 1; i < 10; i++)
    {
        if (cls[i][4])
        {
            for (int j = n - 1; j >= 0; j--)
            {
                for (int k = 0; k <= n - 1; k++)
                {
                    if (can[j][k] == i)
                    {
                        cls[i][3] = max(j, cls[i][3]);
                        cls[i][2] = max(k, cls[i][2]);
                        cls[i][0] = min(k, cls[i][0]);
                        cls[i][1] = min(j, cls[i][1]);
                    }
                }
            }
        }
    }
            
    for (int i = 1; i < 10; i++)
    {
        if (cls[i][4])
        {
            for (int k = cls[i][3]; k >= cls[i][1]; k--)
            {
                for (int l = cls[i][2]; l >= cls[i][0]; l--)
                {
                    if (can[k][l] != i)
                    {
                        cls[can[k][l]][5] = 0;
                    }
                }
            }
        }
    }
    
    
    int cnt = 0;
    
    for (int i = 1; i < 10; i++) cls[i][4] ? cnt += cls[i][5] : 0;
    
    cout << cnt << endl;
}
    
    
    
