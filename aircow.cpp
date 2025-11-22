#include <iostream>

using namespace std;

int main()
{
    int n;
    cin >> n;
    
    int cur[n];
    int lat[n];
    int diff[n];
    
    for (int i = 0; i < n; i++)
        cin >> cur[i];
        
    for (int i = 0; i < n; i++)
        cin >> lat[i];
    
    for (int i = 0; i < n; i++)
        diff[i] = lat[i] - cur[i];
        
    int res = 0;
    
    for (int i = 0; i < n; i++)
    {
        while (diff[i] != 0)
        {
            if (diff[i] > 0)
            {
                res++;
                int j = i;
                while (diff[j] > 0)
                {
                    diff[j]--;
                    j++;
                }
            }
            else
            {
                res++;
                int j = i;
                while (diff[j] < 0)
                {
                    diff[j]++;
                    j++;
                }
            }
        }
    }
    
    cout << res << endl;
}
