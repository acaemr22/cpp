#include <iostream>

#define ll long long

using namespace std;


int main()
{
    ll n, m;
    cin >> n >> m;
    
    ll cows[n];
    for (int i = 0; i < n; i++)
        cin >> cows[i];
    
    while (m--)
    {
        ll b = 0;
        ll t;
        cin >> t;
        
        for (int i = 0; b < t && i < n; i++)
        {
            ll x = max(min(t, cows[i]) - b, 0ll);
            cows[i] += x;
            b += x;
        }
    }
    
    for (int i = 0; i < n; i++)
        cout << cows[i] << endl;
}
