#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

int main()
{
    string s;
    cin >> s;
    int n = s.size();
    
    vector<char> ans; 
    
    for (int i = 0; i < n; i += 2) ans.push_back(s[i]);
    
    sort(ans.begin(), ans.end());
    
    cout << ans[0];
    
    for (int i = 2; i < n; i += 2) cout << "+" << ans[i / 2];
    cout << endl;
}
