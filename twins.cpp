#include <iostream>
#include <algorithm>

using namespace std;

int main()
{
    int n;
    cin >> n;
    int cs[n];
    int tot = 0;
    for (int i = 0; i < n; i++)
    {
        cin >> cs[i];
        tot += cs[i];
    }
    
    int mn = tot / 2 + 1;
    int f = 0;
    int res = 0;
    
    sort(cs, cs + n);
    
    for (int i = n - 1; i >= 0 && f < mn; i--)
    {
        f += cs[i];
        res++;
    }
    
    cout << res << endl;
    
}
