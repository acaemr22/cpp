#include <iostream>
#include <string>

using namespace std;

int main()
{
    int n, m;
    string dir;
    int cap[n];
    int qt[n];
    cin >> n >> m >> dir;
    for (int i = 0; i < n; i++)
    {
        cin >> cap[i];
        qt[i] = cap[i];
    }
    int res = 0;
    for (int i = 0; i < n; i++)
    {
        res += qt[i]; 
    }
    int def = 0;
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            int tar = j + 1 == m ? 0 : j + 1;
            if (dir[i] == 'R' && dir[tar] == 'L') def++;
        }
    }
    cout << res - def << endl;
}
