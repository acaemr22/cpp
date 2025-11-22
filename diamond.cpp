#include <fstream>

using namespace std;

ifstream cin("diamond.in");
ofstream cout("diamond.out");

int main()
{
    int n, k;
    cin >> n >> k;
    int d[n];
     
    for(int i = 0; i < n; i++)
    {
        cin >> d[i];
    }
    
    int res = 0;
    
    for (int i = 0; i < n; i++)
    {
        int cnt = 0;
        
        for (int j = 0; j < n; j++)
        {
            if (d[i] <= d[j] && d[j] - d[i] <= k) cnt++;
        }
        res = max(cnt, res);
    }

    cout << res << endl;
}
