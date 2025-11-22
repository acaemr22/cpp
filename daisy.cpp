#include <iostream>
#include <algorithm>

using namespace std;

int main()
{
    int n;
    cin >> n;
    
    int arr[n];
    for (int i = 0; i < n; i++)
        cin >> arr[i];
        
    int res = 0;
    for (int i = 0; i < n; i++)
    {
        for (int j = i; j < n; j++)
        {
            int tot = 0;
            for (int k = i; k <= j; k++)
            {
                tot += arr[k];
            }
            int div = j - i + 1;
            if (tot % div == 0)
                res += count(arr + i, arr + j + 1, tot / div) != 0;
        }
    }
    
    cout << res << endl;
}
