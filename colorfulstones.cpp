#include <iostream>
#include <algorithm>
#include <string>

using namespace std;

int main()
{
    string s, t;
    cin >> s >> t;
    
    int sl = s.size();
    int tl = t.size();
    
    int res = 0;
    
    for (int i = 0; i < tl && res < sl - 1; i++) if (s[res] == t[i]) res++;
    
    cout << res + 1 << endl;
    
}
