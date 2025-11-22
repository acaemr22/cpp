#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

int main()
{
    int n;
    cin >> n;
    int total;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        // input lines
        int n1;
        int n2;
        cin >> n1 >> n2;
        // minimum phoen screens required for the 2x2 blocks
        int min = (n2 / 2) + n2 % 2;
        // available slots for 1x1 apps
        int aval = 7 * min;
        aval += (n2 % 2) * 4;
        // addition to required amount of screens increased according to the 1x1 apps
        int min1 = n1 - aval > 0 ? n1 - aval : 0;
        if (min1 % 15 == 0)
        {
            total =(min1 / 15) + min;
        }
        else total =(min1 / 15) + 1 + min;
        arr[i] = total;
    }
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << '\n';
    }
    return 0;
}
        
        
            
