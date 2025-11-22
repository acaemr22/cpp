#include <iostream>
// #include <fstream>
#include <algorithm>

using namespace std;

// ifstream cin("stamp.in");
// ofstream cout("stamp.out");

int main()
{
    int t;
    cin >> t;
    
    while (t--)
    {
        int n;
        cin >> n;
        
        int canvas[n][n];
                
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                char c;
                cin >> c;
                if (c == '*')
                    canvas[i][j] = 1;
                else
                    canvas[i][j] = 0;
            }
        }
        
        int K;
        cin >> K;
        int stamps[4][K][K];
        
        for (int i = 0; i < K; i++)
        {
            for (int j = 0; j < K; j++)
            {
                char c;
                cin >> c;
                if (c == '*')
                    stamps[0][i][j] = 1;
                else
                    stamps[0][i][j] = 0;
            }
        }
        
        // rotation of stamp
        for (int i = 1; i < 4; i++)
        {
            for (int j = 0; j < K; j++)
            {
                for (int l = 0; l < K; l++)
                {
                    int ll = K - j - 1;
                    int jj = l;
                    
                    stamps[i][jj][ll] = stamps[i - 1][j][l];
                }
            }
        }
        
        
        for (int i = 0; i < n - K + 1; i++)
        {
            for (int j = 0; j < n - K + 1; j++)
            {
                for (int k = 0; k < 4; k++)
                {
                    bool ok = true;
                    for (int ii = 0; ii < K && ok; ii++)
                    {
                        for (int jj = 0; jj < K && ok; jj++)
                        {
                            if (canvas[i + ii][j + jj] == 0 && stamps[k][ii][jj] == 1)
                                ok = false;
                        }
                    }
                    if (ok)
                    {
                        for (int ii = 0; ii < K; ii++)
                        {
                            for (int jj = 0; jj < K; jj++)
                            {
                                if (stamps[k][ii][jj] == 1)
                                    canvas[i + ii][j + jj] = 2;
                            }
                        }
                    }
                }
            }
        }
        
        string res = "YES";
        
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if (canvas[i][j] == 1)
                    res = "NO";
            }
        }
        
        cout << res << endl;
            
    }
}
