#include <fstream>
#include <algorithm>

using namespace std;

ifstream cin("triangles.in");
ofstream cout("triangles.out");

int main()
{
    int n;
    cin >> n;
    
    int x[n], y[n];
    int res = 0;
    
    for (int i = 0; i < n; i++)
    {
        cin >> x[i] >> y[i];
    }
    
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (y[i] == y[j])
            {
                int w = abs(x[i] - x[j]);
                
                for (int k = 0; k < n; k++)
                {
                    if (x[i] == x[k])
                    {
                        int h = abs(y[i] - y[k]);
                        res = max(res, h * w);
                    }
                    else if (x[j] == x[k])
                    {
                        int h = abs(y[j] - y[k]);
                        res = max(res, h * w);
                    }
                }
            }
        }
    }
    
    cout << res << endl;
    
}
