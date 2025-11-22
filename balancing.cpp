#include <fstream>
#include <algorithm>
using namespace std;

ifstream cin ("balancing.in");
ofstream cout ("balancing.out");

typedef long long ll;

int main()
{
    int n;
    int b2;
    cin >> n >> b2;
    int x[n];
    int y[n];
    for (int i = 0; i < n; i++)
    {
        cin >> x[i] >> y[i];
    }
    int res = 0;
    
    for(int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            int p = x[i] + 1;
            int h = y[j] + 1;
            int a = 0;
            int b = 0;
            int c = 0;
            int d = 0;
            for (int k = 0; k < n; k++)
            {
                if (x[k] < p && y[k] < h) a++;
                else if (x[k] < p && y[k] > h) b++;
                else if (x[k] > p && y[k] > h) c++;
                else d++;
            }
            
            res = res ? min(res, max({a, b, c, d})) : max({a, b, c, d});
            
        }
    }

    cout << res << endl;
}

