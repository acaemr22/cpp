#include <iostream>
#include <algorithm>

using namespace std;

#define ll long long

int main()
{
    ll n;
    cin >> n;
    ll pay[n];
    ll mx = 0;
    ll mn = 1000000;
    for (ll i = 0; i < n; i++)
    {
        cin >> pay[i];
        mx = max(pay[i], mx);
        mn = min(pay[i], mn);
    }
    int res[2] = {0};
    res[1] = mn * n;
    res[0] = mn;
    
    for (ll i = mn + 1; i <= mx; i++)
    {
        ll tot = 0;
        for (ll j = 0; j < n; j++)
        {
            if (pay[j] >= i) tot += i;
        }
        if (tot > res[1])
        {
            res[0] = i;
            res[1] = tot;
        }
    }
    cout << res[1] << " " << res[0] << endl;
}
