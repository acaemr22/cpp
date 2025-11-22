#include <iostream>
#include <algorithm>
#include <string>

using namespace std;

int main()
{
    string s, s2;
    cin >> s >> s2;
    int mx = max(s.size(), s2.size());
    bool ok = s.size() == s2.size() ? true : false;
    for (int i = 0; i < mx && ok; i++)
    {
        if (s[i] != s2[i])
        {
            ok = false;
            break;
        }
    }
    int res = ok ? -1 : mx;
    cout << res << endl;
    
}
