#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main()
{
    string s;
    cin >> s;
    vector<string> its;
    int cnt = 0;
    
    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] == 'W' && s[i + 1] == 'U' && s[i + 2] == 'B')
        {
            if (cnt > 0)
            {
                its.push_back(s.substr(i - cnt, cnt));
                cnt = 0;
                
            }
            i += 2;
        }
        else
        {
            cnt++;
        }
    }
    
    if (cnt > 0)
    {
        its.push_back(s.substr(s.size() - cnt, cnt));
    }

    
    cout << its[0];
    
    for (int i = 1; i < its.size(); i++)
    {
        cout << " " << its[i];
    }
    
    cout << endl;
        
}
