#include <iostream>

using namespace std;

int main()
{
    int n, t, k, d;
    cin >> n >> t >> k >> d;
    
    int tot = n % k ? (n / k + 1) * t : n / k * t;
    
    if (tot - d > t) cout << "YES" << endl;
    else cout << "NO" << endl;
    
}
