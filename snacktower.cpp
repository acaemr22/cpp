#include <iostream>
#include <vector>

using namespace std;

int main()
{
    int n;
    cin >> n;
    
    int idx[n + 1];
    for (int i = 1; i <= n; i++)
    {
        int a;
        cin >> a;
        idx[a] = i;
    }
    bool prev = false;
    for (int i = n; i > 0; i--)
    {
        int s = n - i + 1;
        if (s != idx[i] && s < idx[i])
        {
            for (int j = 0; j < idx[i] - s; j++) cout << endl;
            if (prev) cout << endl;
            prev = true;
            cout << i;
            
        }
        else if (s >= idx[i] && prev) cout << " " << i;
        else
        {
            cout << i;
            prev = true;
        }
    }
    cout << endl;
    
}
