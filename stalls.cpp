#include <iostream>
#include <algorithm>
#include <functional>

using namespace std;

int main()
{
    long long n;
    cin >> n;
    
    long long cows[n];
    for (int i = 0; i < n; i++)
        cin >> cows[i];
    
    long long stls[n];
    for (int i = 0; i < n; i++)
        cin >> stls[i];
    
    sort(cows, cows + n, greater<long long>());
    sort(stls, stls + n, greater<long long>());
    
    long long res = 1;
    int j = 0;
    for (int i = 0; i < n; i++)
    {
        while (j < n && stls[j] >= cows[i])
            j++;
        res *= j - i;
    }
    
    cout << res << endl;
    
} 
