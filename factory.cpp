#include <fstream>
#include <algorithm>

using namespace std;

ifstream cin("factory.in");
ofstream cout("factory.out");

int main()
{
    int n;
    cin >> n;
    int res = -1;
    int out[n + 1] = {0};
    out[0] = 1;
    for (int i = 0; i < n - 1; i++)
    {
        int a, b;
        cin >> a >> b;
        out[a]++;
    }
    if (count(out, out + n + 1, 0) < 2)
    {
        for (int i = 1; i <= n; i++)
        {
            if (out[i] == 0)
            {
                res = i;
            }
        }
    }
    
    cout << res << endl;
}
