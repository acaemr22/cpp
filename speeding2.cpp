#include <vector>
#include <fstream>

using namespace std;

ifstream cin ("speeding.in");
ofstream cout ("speeding.out");

int main()
{
    int n, m;
    cin >> n >> m;
    
    vector<int> B(101, 0);
    int pos = 0;
    while(n--)
    {
        int a, b;
        cin >> a >> b;
        for (int i = 0; i < a; i++)
        {
            B[pos + i] = b;
        }
        pos+=a;
    }
    int res = 0;
    pos = 0;
    while (m--)
    {
        int a, b;
        cin >> a >> b;
        for(int i = 0; i < a; i++)
        {
            res += b - B[pos + i];
        }
        pos+= a;
    }
    cout << res << endl;
}
            
    
