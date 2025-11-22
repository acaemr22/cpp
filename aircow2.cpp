#include <iostream>
#include <vector>

using namespace std;

int main()
{
    int n;
    cin >> n;
    
    vector<int> cur(n + 1, 0), lat(n + 1, 0), diff(n + 2, 0);
    
    for (int i = 0; i < n; i++)
        cin >> cur[i];
        
    for (int i = 0; i < n; i++)
        cin >> lat[i];
    
    for (int i = 0; i < n; i++)
        diff[i] = lat[i] - cur[i];
        
    int res = 0;
    
    for (int i = 0; i <= n; i++)
    {
        res += abs(d[i] - d[i + 1]);
    }
    
    cout << res / 2 << endl;
    
}
