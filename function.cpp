#include <iostream>

using namespace std;

int main()
{
    long long int n;
    cin >> n;
    
    long long int res = (n + 1) / 2;
    if (n % 2 != 0) res = -res; 
    
    cout << res << endl;
    
}
