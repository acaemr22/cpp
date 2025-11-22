#include <iostream>

using namespace std;

int main()
{
    int t;
    cin >> t;
    
    while (t--)
    {
        int n, K;
        cin >> n >> K;
        
        char grid[n][n];
        
        for (int i = 0; i < n; i++)
            for (int j = 0; j < n; j++)
                cin >> grid[i][j];
        
        int res = 0;
        
        if (K >= 1)
        {
            int cnt1 = 1;
            int cnt2 = 1;
            
            for (int i = 0; i < n; i++)
            {
                if (grid[i][0] == 'H' || grid[n - 1][i] == 'H')
                    cnt1 = 0;
                    
                if (grid[0][i] == 'H' || grid[i][n - 1] == 'H')
                    cnt2 = 0;
            }
            res += cnt1 + cnt2;
        }
        
        
        if (K >= 2 && grid[0][0] != 'H')
        {
            for (int i = 1; i < n - 1; i++)
            {
                bool cnt1 = true;
                bool cnt2 = true;
                                
                for (int j = 0; j < n; j++)
                {
                    if (grid[i][j] == 'H')
                        cnt1 = false;
                    if (grid[j][i] == 'H')
                        cnt2 = false;
                }
                for (int j = i + 1; j < n; j++)
                {
                    if (grid[j][n - 1] == 'H')
                        cnt1 = false;
                    if (grid[n - 1][j] == 'H')
                        cnt2 = false;
                }
                        
                res += cnt1 + cnt2;
            }
        }
        
        if (K == 3 && grid[0][0] != 'H')
        {
            for (int i = 1; i < n - 1; i++)
            {
                bool cnt1 = true;
                bool cnt2 = true;
                                
                for (int k = 1; k <= i; k++)
                {
                    if (grid[k][0] == 'H')
                        cnt1 = false;
                    if (grid[0][k] == 'H')
                        cnt2 = false;
                }
                
                for (int j = 1; j < n - 1; j++)
                {
                    
                    if (grid[i][j] == 'H')
                        cnt1 = false;
                    if (grid[j][i] == 'H')
                        cnt2 = false;
                    
                    for (int k = i + 1; k < n; k++)
                    {
                        if (grid[k][j] == 'H')
                            cnt1 = false;
                        if (grid[j][k] == 'H')
                            cnt2 = false;
                    }
                    
                    for (int k = j + 1; k < n; k++)
                    {
                        if (grid[n - 1][k] == 'H')
                            cnt1 = false;
                        if (grid[k][n - 1] == 'H')
                            cnt2 = false;
                    }
                    
                    res += cnt1 + cnt2; 
                }
            }
        }
        
        cout << res << endl;
        
    }
}

