#include <fstream>
#include <vector>
#include <algorithm>

using namespace std;

ifstream cin("revegetate.in");
ofstream cout("revegetate.out");

int main()
{
    int n, m;
    cin >> n >> m;
    
    int favs[m][2];
    int grass[n + 1] = {0};
    grass[1] = 1;
    for (int i = 0; i < m; i++)
    {
        cin >> favs[i][0] >> favs[i][1];
    }
    
    for (int i = 2; i <= n; i++)
    {
        vector<int> exl;
        for (int j = 0; j < m; j++)
        {
            if (favs[j][0] == i)
            {
                if (favs[j][1] < i) exl.push_back(grass[favs[j][1]]);
            }
            else if (favs[j][1] == i)
            {
                if (favs[j][0] < i) exl.push_back(grass[favs[j][0]]);
            }
        }
        if (!count(exl.begin(), exl.end(), 1)) grass[i] = 1;
        else if (!count(exl.begin(), exl.end(), 2)) grass[i] = 2;
        else if (!count(exl.begin(), exl.end(), 3)) grass[i] = 3;
        else grass[i] = 4;
    }
    
    for (int i = 1; i <= n; i++)
    {
        cout << grass[i];
    }
    cout << endl;
}
