#include <iostream>

using namespace std;

int main()
{
    int n;
    cin >> n;
    
    char sqr[n][n];
    
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> sqr[i][j];
        }
    }
    
    char c = sqr[0][0];
    char c2 = sqr[0][1];
    
    bool ok = true;
    
    int k = n - 1;
    int pos[n];
    
    for (int i = 0; i < n; i++)
    {
        pos[i] = i;
    }
    
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (i != j && j != k - i && sqr[i][j] != c2) ok = false;
            else if ((i == j || j == k - i) && sqr[i][j] != c) ok = false;
        }
    }
    
    if (c == c2) ok = false;
    
    if (ok) cout << "YES" << endl;
    else cout << "NO" << endl;
    
}
