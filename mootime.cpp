#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

int n, f;
string s;

int go(char c1, char c2)
{
    int cnt = 0;
    bool used = false;
    string sGo = "" + s;
    
    for (int i = 0; i < n - 2; i++)
    {
        if (sGo[i] == c1 && sGo[i + 1] == c2 && sGo[i + 2] == c2)
        {
            cnt++;
            sGo[i] = '.';
            sGo[i + 1] = '.';
            sGo[i + 2] = '.';
            i += 2;
        }
    }
    
    for (int i = 0; i < n - 2; i++)
    {
        if (!used && sGo[i] == c1 && sGo[i + 1] == c2 && sGo[i + 2] != c2 && sGo[i + 2] != '.')
        {
            cnt++;
            break;
        }
        else if (!used && sGo[i] == c1 && sGo[i + 1] != c2 && sGo[i + 2] == c2)
        {
            cnt++;
            break;
        }
        else if (!used && sGo[i] != c1 && sGo[i + 1] == c2 && sGo[i + 2] == c2 && sGo[i] != '.')
        {
            cnt++;
            break;
        }
    }
    
    if (cnt >= f)
        return 1;
    else
        return 0;
    
}

int main()
{
    cin >> n >> f;
    cin >> s;
    
    vector<string> ans;
    
    for (char c1 = 'a'; c1 <= 'z'; c1++)
    {
        for (char c2 = c1 + 1; c2 <= 'z'; c2++)
        {
            string s1 = "   ";
            string s2 = "   ";
            s1[0] = c1, s1[1] = c2, s1[2] = c2;
            s2[0] = c2, s2[1] = c1, s2[2] = c1;
            if (go(c1, c2))
                ans.push_back(s1);
            if (go(c2, c1))
                ans.push_back(s2);
        }
        
    }
    
    sort(ans.begin(), ans.end());
    
    int sz = ans.size();
    cout << sz << endl;
    for (int i = 0; i < sz; i++)
        cout << ans[i] << endl;
    
}
