#include <fstream>
#include <string>

using namespace std;

ifstream cin("whereami.in");
ofstream cout("whereami.out");

int main()
{
    int n;
    string str;
    cin >> n >> str;
    int res = -1;
    
    for (int len = 1; len <= n; len++)
    {
        bool ok = true; 
        for (int i = 0; i <= n - len; i++)
        {
            string target = str.substr(i, len);
            int idx1 = str.find(target);
            int idx2 = str.find(target, idx1 + 1);
            if (idx2 >= 0)
            {
                ok = false;
                break;
            }
        }
        
        if (ok)
        {
            res = len;
            break;
        }
    }
    
    cout << res << endl;
    
}
