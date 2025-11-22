#include <iostream>
#include <string>

using namespace std;

int main()
{
    int n;
    string str;
    cin >> n >> str;
    
    str = "." + str;
    
    int E[n + 1];
    for (int i = 1; i <= n; i++)
        cin >> E[i];
    
    int LG = 0, LH = 0;
    
    for (int i = 1; i <= n; i++)
    {
        LG = i;
        if (str[i] == 'G')
        {
            for (int j = E[i] + 1; j <= n; j++)
                if (str[j] == 'G')
                {
                    LG = 0;
                    break;
                }
            break;
        }
    }
    
    for (int i = 1; i <= n; i++)
    {
        LH = i;
        if (str[i] == 'H')
        {
            for (int j = E[i] + 1; j <= n; j++)
                if (str[j] == 'H')
                {
                    LH = 0;
                    break;
                }
            break;
        }
    }
    
    int res = LG > 0 && LH > 0;
    
    for (int i = 1; i < LG && LG > 0; i++)
        res += str[i] == 'H' && i != LH && E[i] >= LG;
    
    for (int i = 1; i < LH && LH > 0; i++)
        res += str[i] == 'G' && i != LG && E[i] >= LH;

    cout << res << endl;
    
}
