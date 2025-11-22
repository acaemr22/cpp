#include <fstream>
#include <algorithm>
#include <vector>

using namespace std;

ifstream cin("cownomics.in");
ofstream cout("cownomics.out");

int main()
{
    int n, m;
    cin >> n >> m;
    char spot[n][m];
    char non[n][m];
    int res = 0;
    
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin >> spot[i][j];
        }
    }
    
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin >> non[i][j];
        }
    }
    
    for (int i = 0; i < m; i++)
    {
        vector<char> che;
        for (int j = 0; j < n; j++)
        {
            che.push_back(spot[j][i]);
        }
        
        int cnt = 0;
        
        for (int j = 0; j < n; j++)
        {
            char key = non[j][i];
            if (find(che.begin(), che.end(), key) == che.end()) cnt++;
        }
        if (cnt == n) res++;
    }
    
    cout << res << endl;
}
            
            
            
            
            
