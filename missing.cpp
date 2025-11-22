#include <bits/stdc++.h>

using namespace std;

int main()
{
    long long n;
    cin >> n;
    long long arr[n];
    memset(arr, 0, sizeof(long long) * n);
    long long var;
    for (long long i=0; i < n - 1; i++)
    {
        cin >> var;
        arr[var - 1] = 1;
    }
    for (long long i=0; i < n; i++)
    {
        if (!arr[i]) cout << i+1 << '\n';
    }
    return 0;
}
         
        
