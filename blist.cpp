#include <fstream>
#include <algorithm>

using namespace std;

ifstream cin("blist.in");
ofstream cout("blist.out");

int main()
{
    int ar[1001] = {0};
    int n;
    cin >> n;
    
    for (int i = 0; i < n; i++)
    {
        int s, t, b;
        cin >> s >> t >> b;
        for (int j = s; j < t; j++)
        {
            ar[j] += b;
        }
    }
    int res = 0;
    for (int i = 1; i < 1001; i++)
    {
        res = max(res, ar[i]);
    }
    cout << res << endl;
}
