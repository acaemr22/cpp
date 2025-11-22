#include <iostream>

using namespace std;

int main()
{
    int n;
    cin >> n;
    
    int bds[n + 2];
    bds[0] = 0;
    bds[n + 1] = 0;
    
    for (int i = 1; i <= n; i++) cin >> bds[i];
    
    int t;
    cin >> t;
    
    for (int i = 0; i < t; i++)
    {
        int x, y;
        cin >> x >> y;
        
        bds[x - 1] += y - 1;
        bds[x + 1] += bds[x] - y;
        bds[x] = 0;
    }
    
    for (int i = 1; i <= n; i++) cout << bds[i] << endl;
    
}
