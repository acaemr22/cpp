#include <iostream>

using namespace std;

int main()
{
    int n;
    cin >> n;
    int cs[n];
    for (int i = 0; i < n; i++) cin >> cs[i];
    
    cout << cs[1] - cs[0] << ' ' << cs[n - 1] - cs[0] << endl;
    
    for (int i = 1; i < n - 1; i++)
    {
        int mn = 2000000000;
        int mx = 0;
        mn = min(cs[i] - cs[i - 1], cs[i + 1] - cs[i]);
        mx = max(cs[i] - cs[0], cs[n - 1] - cs[i]);
        cout << mn << ' ' << mx << endl;
    }
    
    cout << cs[n - 1] - cs[n - 2] << ' ' << cs[n - 1] - cs[0] << endl;
    
}
