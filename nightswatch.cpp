#include <iostream>
#include <algorithm>

using namespace std;

int main()
{
    int n;
    cin >> n;
    
    int mx = 0;
    int mn = 1000000000;
    
    int sts[n];
    for (int i = 0; i < n; i++)
    {
        cin >> sts[i];
        mn = min(sts[i], mn);
        mx = max(sts[i], mx);
    }
    
    int res = 0;
    
    for (int i = 0; i < n; i++)
    {
        if (sts[i] > mn && sts[i] < mx) res++;
    }
    
    cout << res << endl;
    
}
