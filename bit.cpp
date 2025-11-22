#include <bits/stdc++.h>

using namespace std;

int main()
{
    int n;
    cin >> n;
    int val = 0;
    for (int i = 0; i < n; i++)
    {
        string op;
        cin >> op;
        if (op == "--X" || op == "X--") val--;
        else val++;
    }
    cout << val << '\n';
}
