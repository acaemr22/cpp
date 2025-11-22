#include <iostream>
#include <string>

using namespace std;

int main()
{
    string s;
    cin >> s;
    
    char c = 'a';
    int n = s.size();
    int res = 0;    
    
    for (int i = 0; i < n; i++)
    {
        if (s[i] - c > 12 || s[i] - c < -12)
        {
            if (s[i] > c) res += 26 - (s[i] - c);
            else res += 26 + (s[i] - c);
        }
        else res += abs(s[i] - c);
        c = s[i];
    }
    cout << res << endl;
}
