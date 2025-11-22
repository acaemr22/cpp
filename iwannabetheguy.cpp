#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main()
{
    int n;
    cin >> n;
    
    vector<int> ns;
    bool stat = true;
    
    int q;
    cin >> q;
    
    for (int i = 0; i < q; i++)
    {
        int a;
        cin >> a;
        if (count(ns.begin(), ns.end(), a) == 0) ns.push_back(a);
    }
    
    int p;
    cin >> p;
    
    for (int i = 0; i < p; i++)
    {
        int a;
        cin >> a;
        if (count(ns.begin(), ns.end(), a) == 0) ns.push_back(a);
    }
    
    for (int i = 1; i <= n; i++)
    {
        if (count(ns.begin(), ns.end(), i) == 0)
        {
            stat = false;
            break;
        }
    }
    if (stat) cout << "I become the guy." << endl;
    else cout << "Oh, my keyboard!" << endl;
    
}
