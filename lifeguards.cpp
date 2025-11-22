#include <fstream>
#include <algorithm>
#include <vector>
#include <numeric>

using namespace std;

ifstream cin("lifeguards.in");
ofstream cout("lifeguards.out");

const int MAXT = 1000;

int main()
{
    int n;
    cin >> n;
    int cows[n][2];
    int res = 0;
    for (int i = 0; i < n; i++)
    {
        cin >> cows[i][0] >> cows[i][1];
    }
    
    for (int i = 0; i < n; i++)
    {
        vector<int> x(MAXT + 1, 0);
        
        for (int j = 0; j < n; j++)
        {
            if (j == i) continue;
            
            else
            {
                for (int k = cows[j][0]; k < cows[j][1]; k++)
                {
                    x[k] = 1;
                }
            }
        }
    
        int cnt = accumulate(x.begin(), x.end(), 0);
        res = max(cnt, res);
    }
    
    cout << res << endl;
}
