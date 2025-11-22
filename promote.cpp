#include <fstream>

using namespace std;

ifstream cin ("promote.in");
ofstream cout ("promote.out");

#define REP(i,a,b) for (int i = a; i <= b; i++)

typedef long long ll;

int main()
{
    int b[4], a[4];
    
    for (int i = 0; i < 4; i++)
    {
        cin >> b[i] >> a[i];
    }
    
    int p = a[3] - b[3];
    int g = a[2] - b[2] + p;
    int s = a[1] - b[1] + g;
    
    cout << s << endl << g << endl << p << endl;
} 
