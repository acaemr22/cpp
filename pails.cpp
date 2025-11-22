#include <fstream>

using namespace std;

ifstream cin ("pails.in");
ofstream cout ("pails.out");

typedef long long ll;

int main()
{
    int m, x, y;
    cin >> x >> y >> m;
    
    int maxy = m / y;
    int mx = 0;
    for (int i = 0; i <= maxy; i++)
    {
        mx = max(mx, m - (m - y * i) % x);
    }
    
    cout << mx << endl;
}
