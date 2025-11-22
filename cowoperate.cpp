#include <iostream>
#include <string>

using namespace std;

int main()
{
    int n;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        string s;
        cin >> s;
        int sz = s.size();
        int ex0 = 0;
        int ex1 = 0;
        int ex2 = 0;
        int base = (sz - 3);
        for (int j = 0; j < sz - 2; j++)
        {
            if (s[j] == 'M' && s[j + 1] == 'O' && s[j + 2] == 'O') ex0 = 1;
            else if ((s[j] == 'M' && s[j + 1] == 'O' && s[j + 2] == 'M') || (s[j] == 'O' && s[j + 1] == 'O' && s[j + 2] == 'O')) ex1 = 1;
            else if (s[j] == 'O' && s[j + 1] == 'O' && s[j + 2] == 'M') ex2 = 1;
        }
        if (ex0) cout << base << endl;
        else if (ex1) cout << base + 1 << endl;
        else if (ex2) cout << base + 2 << endl;
        else cout << -1 << endl;
    }
}
