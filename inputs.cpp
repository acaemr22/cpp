#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>

using namespace std;

int main()
{
    int t;
    cin >> t;
    
    for (int i = 0; i < t; i++)
    {
        int n;
        cin >> n;
        
        int arr[n];
        for (int j = 0; j < n; j++)
            cin >> arr[j];
        
        int tot = n - 2;
        
        for (int j = 1; j <= sqrt(tot); j++)
        {
            if (tot % j != 0)
                continue;
            else
            {
                if (count(arr, arr + n, j) >= 2 && tot / j == j)
                {
                    cout << j << " " << j << endl;
                    break;
                }
                else if (count(arr, arr + n, j) && count(arr, arr + n, tot / j))
                {
                    cout << j << " " << tot / j << endl;
                    break;
                }
            }
        }
        
    }
}
