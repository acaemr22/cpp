#include <iostream>
#include <algorithm>

using namespace std;

int main()
{
    int t;
    cin >> t;
    
    for (int i = 0; i < t; i++)
    {
        int n, k;
        cin >> n >> k;
        
        char str[n];
        for (int j = 0; j < n; j++)
            cin >> str[j];

        char res[n];
        for (int j = 0; j < n; j++)
            res[j] = '.';
        
        int preG = -2 * n;
        int preH = -2 * n;
        
        for (int j = 0; j < n; j++)
        {
            if (str[j] == 'G')
            {
                if (j - preG > k)
                {
                    preG = min(j + k, n - 1);
                    if (res[preG] != '.')
                        preG--;
                    res[preG] = 'G';
                }
            }
            
            else
            {
                if (j - preH > k)
                {
                    preH = min(j + k, n - 1);
                    if (res[preH] != '.')
                        preH--;
                    res[preH] = 'H';
                }
            }
        }
        
        cout << n - count(res, res + n, '.') << endl;
        for (int j = 0; j < n; j++)
            cout << res[j];
        cout << endl;
        
    }
    
}
