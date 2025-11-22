#include <fstream>

using namespace std;

ifstream cin("cowtip.in");
ofstream cout("cowtip.out");

const int MAXN = 10;

char arr[MAXN][MAXN];

void flip(int a, int b)
{
    for(int i = 0; i <= a; i++)
    {
        for(int j = 0; j <= b; j++)
        {
            if (arr[i][j] == '1') arr[i][j] = '0';
            else arr[i][j] = '1';
        }
    }
}


int main()
{
    int n;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> arr[i][j];
        }
    }
    int cnt = 0;
    
    for (int i = n - 1; i >= 0; i--)
    {
        for (int j = n - 1; j >= 0; j--)
        {
            if (arr[i][j] == '1')
            {
                cnt++;
                flip(i, j);
            }
        }
    }
    cout << cnt << endl;
}

