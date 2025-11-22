#include <iostream>
#include <string>
#define ll long long

using namespace std;

int main()
{
    ll n, x;
    cin >> n >> x;
    ll d = 0;
    
    for (ll i = 0; i < n; i++)
    {
        char c;
        ll qt;
        cin >> c >> qt;
        
        if (c == '+') x += qt;
        else if (x >= qt) x -= qt;
        else d++;
    }
    
    cout << x << ' ' << d << endl;
}
