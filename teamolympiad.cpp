#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main()
{
    int n;
    cin >> n;
    
    vector<int> pe, p, m;
    
    for (int i = 1; i <= n; i++)
    {
        int a;
        cin >> a;
        if (a == 1) p.push_back(i);
        else if (a == 2) m.push_back(i);
        else pe.push_back(i);
    }
    int mn = min(pe.size(), min(p.size(), m.size()));
    cout << mn << endl;
    
    for (int i = 0; i < mn; i++)
    {
        cout << p[i] << ' ' << m[i] << ' ' << pe[i] << endl;
    }
    
}
