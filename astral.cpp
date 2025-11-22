#include <iostream>

using namespace std;

int main()
{
    int t;
    cin >> t;
    
    while (t--)
    {
        int n, a, b;
        cin >> n >> a >> b;
        
        char arr[n][n];
        
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                cin >> arr[i][j];
            }
        }
        
        int res = 0;
        
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                int nI = i + b;
                int nJ = j + a;
                
                int pI = i - b;
                int pJ = j - a;
                
                if (arr[i][j] == 'W')
                    continue;
                
                if (nI < n && nJ < n && arr[nI][nJ] != 'W')
                    res++;
                    
                else if (pI >= 0 && pJ >= 0 && arr[pI][pJ] != 'W')
                {
                    if (arr[i][j] == 'B' && (nI >= n || nJ >= n))
                        res++;
                    else
                        continue;
                }
                else if (arr[i][j] == 'G')
                    res++;

            }
        }
        
        if (!res)
            res = -1;
        
        cout << res << endl;
            
    }
    
}
