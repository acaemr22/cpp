#include <iostream>

using namespace std;

int main()
{
    int n, m;
    cin >> n >> m;
    
    bool ok = true;
    bool ok2 = true;
    if (n == 2) 
        ok = false;
    if (m % 2 == 0)
        ok2 = false;

    
    for (int i = n + 2; i <= m && ok && ok2; i+=2)
    {
        bool stat = true;
        for (int j = 3; j < i; j+=2)
        {
            if (i % j == 0)
            {
                stat = false;
                if (m == i) ok2 = false;
                break;
            }
        }
        if (stat && i < m)
            ok2 = false;
        else if (stat && i == m) 
            break;
    }
    
    if (!ok && m == 3) 
        cout << "YES" << endl;
    else if (!ok) 
        cout << "NO" << endl;
    else if (ok2) 
        cout << "YES" << endl;
    else 
        cout << "NO" << endl;
    
}
