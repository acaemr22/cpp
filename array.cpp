#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

void swap(ll* el, ll* el1)
{
    ll temp = *el;
    *el = *el1;
    *el1 = temp;
}


int main()
{
    ll count = 0;
    ll n;
    cin >> n;
    ll arr[n];
    ll curr;
    for (ll i = 0; i < n; i++)
    {
        cin >> curr;
        arr[i] = curr;
    }
    for (ll i = 0; i < n; i++)
    {
            if (arr[i] > arr[i+1])
            {
                swap(arr+i, arr+i+1);
                count++;
            }
    }
    cout << count << '\n';
}


