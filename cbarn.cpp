#include <fstream>

using namespace std;

ifstream cin ("cbarn.in");
ofstream cout ("cbarn.out");

typedef long long ll;

int main()
{
    int n;
    cin >> n;
    int s[n];
    
    for (int i = 0; i < n; i++)
    {
        cin >> s[i];
    }
    int mn = 0;
    for (int i = 0; i < n; i++)
    {
        int c = 0;
        int o = 0;
        for (int j = i; j < n; j++)
        {
            c+= s[j]*o;
            o++;
        }
        for (int j = 0; j < i; j++)
        {
            c+=s[j]*o;
            o++;
        }
        
        mn = mn ? min(mn, c) : c;
    }
    cout << mn << endl;
}
