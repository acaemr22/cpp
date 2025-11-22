#include <iostream>

using namespace std;

int main()
{
    int n, q;
    cin >> n >> q;
    int c[n];
    int t[n];
    for (int i = 0; i < n; i++)
    {
        cin >> c[i];
    }
    for (int i = 0; i < n; i++)
    {
        cin >> t[i];
    }
    for (int i = 0; i < q; i++)
    {
        int v, s;
        cin >> v >> s;
        int cnt = 0;
        for (int j = 0; j < n; j++)
        {
            if (c[j] > s + t[j]) cnt++;
        }
        if (cnt >= v) cout << "YES" << endl;
        else cout << "NO" << endl;
    }
}
