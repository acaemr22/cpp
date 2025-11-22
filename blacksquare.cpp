#include <iostream>
#include <string>

using namespace std;

int main()
{
    int cals[4];
    cin >> cals[0] >> cals[1] >> cals[2] >> cals[3];
    
    string s;
    cin >> s;
    int n = s.size();
    int res = 0;
    
    for (int i = 0; i < n; i++) res += cals[s[i] - '1'];
    
    cout << res << endl;
}
