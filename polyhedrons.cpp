#include <iostream>
#include <string>

using namespace std;

int main()
{
    int n;
    cin >> n;
    
    int res = 0;
    
    for (int i = 0; i < n; i++)
    {
        string s;
        cin >> s;
        
        if (s[0] == 'T') res += 4;
        else if (s[0] == 'C') res+= 6;
        else if (s[0] == 'O') res+= 8;
        else if (s[0] == 'D') res+= 12;
        else res+= 20;
    }
    
    cout << res << endl;
    
}
