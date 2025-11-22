#include <iostream>

using namespace std;

#define ll long long

int main()
{
    ll n, k;
    cin >> n >> k;
    ll ans[n + 1];
    ll cnt = 1;
    
    int on = n % 2 == 0 ? n / 2 : n / 2 + 1;
    
    if (k <= on) cout << 2*(k - 1) + 1 << endl;
    else cout << 2*(k - on) << endl;

}
