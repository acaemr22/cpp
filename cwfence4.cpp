#include <iostream>
#include <string>

using namespace std;

int main()
{
    int t;
    cin >> t;
    
    while (t--)
    {        
        string s;
        cin >> s;
        
        int sz = s.size();
        
        int cw = 0;
        int ccw = 0;
        
        for (int i = 0; i < sz - 1; i++)
        {
            if ((s[i] == 'N' && s[i + 1] == 'E') 
                || (s[i] == 'E' && s[i + 1] == 'S')
                    || (s[i] == 'S' && s[i + 1] == 'W')
                        || (s[i] == 'W' && s[i + 1] == 'N'))
                cw++;
            else if ((s[i] == 'W' && s[i + 1] == 'S') 
                    || (s[i] == 'S' && s[i + 1] == 'E')
                        || (s[i] == 'E' && s[i + 1] == 'N')
                            || (s[i] == 'N' && s[i + 1] == 'W'))
                ccw++;
        }
        
        if (cw > ccw)
            cout << "CW" << endl;
        else
            cout << "CCW" << endl;
        
    }
}
