#include <fstream>

using namespace std;

ifstream cin("billboard.in");
ofstream cout("billboard.out");

int main()
{
    int c[3][2][2];

    
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            for (int k = 0; k < 2; k++)
            {
                cin >> c[i][j][k];
            }
        }
    }
        
    
    int res = (c[0][1][0] - c[0][0][0]) * (c[0][1][1] - c[0][0][1]) + (c[1][1][0] - c[1][0][0]) * (c[1][1][1] - c[1][0][1]);
    int cnt = 0;
    
    for (int j = c[2][0][0]; j < c[2][1][0]; j++)
    {
        for (int k = c[2][0][1]; k < c[2][1][1]; k++)
        {
            if (j >= c[0][0][0] && j <= c[0][1][0] && k >= c[0][0][1] && k <= c[0][1][1] && j + 1 >= c[0][0][0] && j + 1 <= c[0][1][0] && k + 1 >= c[0][0][1] && k + 1 <= c[0][1][1]) cnt++;
            if (j >= c[1][0][0] && j <= c[1][1][0] && k >= c[1][0][1] && k <= c[1][1][1] && j + 1 >= c[1][0][0] && j + 1 <= c[1][1][0] && k + 1 >= c[1][0][1] && k + 1 <= c[1][1][1]) cnt++;
        }
    }
    res -= cnt;
    cout << res << endl;
}
