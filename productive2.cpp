#include <iostream>
#include <string>

using namespace std;

const int MAX = 10000000;

int main()
{
    int n, q;
    cin >> n >> q;
    int c[n];
    int cnt[MAX] = {0};
    for (int i = 0; i < n; i++)
    {
        cin >> c[i];
    }
    for (int i = 0; i < n; i++)
    {
        int t;
        cin >> t;
        int diff = c[i] - t;
        if (diff >= 0)
            cnt[diff]++;
    }
    
    for (int i = 1; i < MAX; i++)
    {
        cnt[i] += cnt[i - 1];
    }
    
    while (q--)
    {
        int v, s;
        cin >> v >> s;
        
        string ans = "YES";
        
        if (cnt[MAX - 1] - cnt[s] < v)
            ans = "NO";
            
        cout << ans << endl;
    }
    
}
