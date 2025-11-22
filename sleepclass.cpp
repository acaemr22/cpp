#include <iostream>
#include <algorithm>

using namespace std;

int main()
{
    int t;
    cin >> t;
    
    while (t--)
    {
        int n;
        cin >> n;
        
        int arr[n];
        cin >> arr[0];
        for (int i = 1; i < n; i++)
        {
            int temp;
            cin >> temp;
            arr[i] = arr[i - 1] + temp;
            if (temp == 0)
                arr[i - 1] = 0;
        }
        
        int cnt;
        int res = 0;
        
        for (int i = 0; i < n - 1; i++)
        {
            if (arr[i] != 1 && arr[i] != 0 && arr[n - 1] % arr[i] == 0)
            {
                cnt = 1;
                for (int j = i; j < n - 1; j++)
                {
                    if (arr[j] % arr[i] == 0 && arr[j] != 0)
                        cnt++;
                }
                if (cnt == (arr[n - 1] / arr[i]))
                {
                    res = n - cnt;
                    break;
                }
            }
        }
        
        if (count(arr, arr + n, 0) == n)
            cout << 0 << endl;
        else if (res)
            cout << res << endl;
        else
            cout << n - 1 << endl;
    }
}
