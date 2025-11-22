#include <iostream>

using namespace std;

int main()
{
    int n, m;
    cin >> n >> m;
    bool ok = true;
    
    for (int i = 0; i < n && ok; i++)
    {
        for (int j = 0; j < m && ok; j++)
        {
            char c;
            cin >> c;
            if (c == 'W' || c == 'B' || c == 'G') continue;
            else ok = false;
        }
    }
    if (ok) cout << "#Black&White" << endl;
    else cout << "#Color" << endl;
}
