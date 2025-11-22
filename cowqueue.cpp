#include <fstream>
#include <algorithm>
#include <map>

using namespace std;

ifstream cin("cowqueue.in");
ofstream cout("cowqueue.out");

int main()
{
    int n;
    cin >> n;
    int tl[n];
    map<int, int> cows;
    
    for (int i = 0; i < n; i++)
    {
        int arr, q;
        cin >> arr >> q;
        tl[i] = arr;
        cows[arr] = q;
    }
    
    sort(tl, tl + n);
    
    int res = 0;
    
    for (int i = 0; i < n; i++)
    {
        if (res < tl[i]) res = tl[i];
        res += cows[tl[i]];
    }
    cout << res << endl;
}
        
        
    
    
    
