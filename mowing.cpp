#include <fstream>
#include <algorithm>

using namespace std;

ifstream cin ("mowing.in");
ofstream cout ("mowing.out");

int main()
{
    int n;
    cin >> n;
    string loc[n];
    int d[n];
    int field[2005][2005] = {0};
    field[1000][1000] = 1;
    int x = 1000;
    int y = 1000;
    int res = -1;
    int t = 1;
    
    for (int i = 0; i < n; i++)
    {
        cin >> loc[i] >> d[i];
    }
    
    for(int i = 0; i < n; i++)
    {
        if (loc[i] == "N")
        {
            for (int j = y + 1; j <= y + d[i]; j++)
            {
                t++;
                if (field[x][j])
                {
                    res = (res == -1) ? t - field[x][j] : min(res, t - field[x][j]);
                    field[x][j] = t;
                }
                else field[x][j] = t;
            }
            y += d[i];
        }           
        
        else if(loc[i] == "E")
        {
            for (int j = x + 1; j <= x + d[i]; j++)
            {
                t++;
                if (field[j][y])
                {
                    res = (res == -1) ? t - field[j][y] : min(res, t - field[j][y]);
                    field[j][y] = t;
                }
                else field[j][y] = t;
            }
            x += d[i];
        }           

        
        else if (loc[i] == "W")
        {
            for (int j = x - 1; j >= x - d[i]; j--)
            {
                t++;
                if (field[j][y])
                {
                    res = (res == -1) ? t - field[j][y] : min(res, t - field[j][y]);
                    field[j][y] = t;
                }
                else field[j][y] = t;
            }
            x -= d[i];
        }           

        
        else
        {
            for (int j = y - 1; j >= y - d[i]; j--)
            {
                t++;
                if (field[x][j])
                {
                    res = (res == -1) ? t - field[x][j] : min(res, t - field[x][j]);
                    field[x][j] = t;
                }
                else field[x][j] = t;
            }
            y -= d[i];
        }
    }
    
    cout << res << endl;
}  


    
    
    
    
