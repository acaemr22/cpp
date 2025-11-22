#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

int main()
{
    int n1;
    cin >> n1;
    
    
    
    while (n1--)
    {
        string str;
        cin >> str;
        
        int size = str.size();

        string cw1 = "NESW";
        string cw2 = "ESWN";
        string cw3 = "SWNE";
        string cw4 = "WNES";
        
        string ccw1 = "WSEN";
        string ccw2 = "SENW";
        string ccw3 = "ENWS";
        string ccw4 = "NWSE";
                
        int w = 0;
        int e = 0;
        int n = 0;
        int s = 0;
        
        int totW = count(str, str, 'W');
        int totE = count(str, str + size, 'E');
        int totN = count(str, str + size, 'N');
        int totS = count(str, str + size, 'S');
        
        int cntW = 0;
        int cntE = 0;
        int cntN = 0;
        int cntS = 0;

        
        string res = "";
        
        int pr2 = 0;
        int pr1 = 0;
        
        bool prW = false;
        bool prE = false;
        bool prN = false;
        bool prS = false;
        
        for (int i = 0; i < size; i++)
        {
            if (str[i] == 'W')
            {
                cntW++;
                w += e == 0;
                e -= e != 0;
                prW = w == 1 || (cntW == totW && cntE == totE);
            }
            else if (str[i] == 'E')
            {
                cntE++;
                e += w == 0;
                w -= w != 0;
                prE = e == 1 || (cntW == totW && cntE == totE);
            }
            else if (str[i] == 'N')
            {
                cntN++;
                n += s == 0;
                s -= s != 0;
                prN = n == 1 || (cntN == totN && cntS == totS);
            }
            else if (str[i] == 'S')
            {
                cntS++;
                s += n == 0;
                n -= n != 0;
                prS = s == 1 || (cntN == totN && cntS == totS);
            }
            
            if (prW && pr2 != 1 && pr1 != 1)
            {
                res += 'W';
                int temp = pr1;
                pr1 = 1;
                pr2 = temp;
            }
            else if (prE && pr2 != 2 && pr1 != 2)
            {
                res += 'E';
                int temp = pr1;
                pr1 = 2;
                pr2 = temp;
            }
            else if (prN && pr2 != 3 && pr1 != 3)
            {
                res += 'N';
                int temp = pr1;
                pr1 = 3;
                pr2 = temp;
            }
            else if (prS && pr2 != 4 && pr1 != 4)
            {
                res += 'S';
                int temp = pr1;
                pr1 = 4;
                pr2 = temp;
            }
            
            prW = false;
            prE = false;
            prN = false;
            prS = false;
            
        }

        if (res.find(ccw1) != string::npos || res.find(ccw2) != string::npos || res.find(ccw3) != string::npos || res.find(ccw4) != string::npos) cout << "CCW" << endl;
        else cout << "CW" << endl;
                
    }
}
