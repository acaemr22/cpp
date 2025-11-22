#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

int main()
{
    int n;
    cin >> n;
    string s;
    cin >> s;
    if (n < 26)
    {
        cout << "NO" << endl;
        return 0;
    }
    
    vector<char> cs;
    
    for (int i = 0; i < n; i++)
    {
        char c;
        if (s[i] >= 'A' && s[i] <= 'Z') c = 'a' + (s[i] - 'A');
        else c = s[i];
        
        if (count(cs.begin(), cs.end(), c) == 0) cs.push_back(c);
    }
    
    if (cs.size() == 26) cout << "YES" << endl;
    else cout << "NO" << endl;
    
}
