#include <iostream>

using namespace std;

#define ll long long

int main()
{
    ll n, k, d;
    cin >> n >> k >> d;
    
    ll tot = 0;

    for (ll i = 0; i < n; i++)
    {
        ll s;
        cin >> s;
        
        if (s <= k)
        {
            tot += s;
        }   
    }
    
    ll res = (tot % d) == 0 ? (tot / d) - 1 : tot / d;
    if (res == -1) res = 0;
    
    cout << res << endl;
    
}
