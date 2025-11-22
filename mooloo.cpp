#include <iostream>
#include <algorithm>

using namespace std;

#define ll long long

int main()
{
    ll n, k;
    cin >> n >> k;
    ll res = k + 1;
    ll days[n];
    cin >> days[0];
    for (int i = 1; i < n; i++)
    {
        cin >> days[i];
        if (days[i] - days[i - 1] > k)
        {
            res += k + 1;
        }
        else res += days[i] - days[i - 1];
    }
    cout << res << endl;
}
