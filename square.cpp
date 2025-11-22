#include <fstream>
#include <algorithm>

using namespace std;

ifstream cin("square.in");
ofstream cout("square.out");

int main()
{
    int coo1[2][2];
    int coo2[2][2];
    cin >> coo1[0][0] >> coo1[0][1] >> coo1[1][0] >> coo1[1][1];
    cin >> coo2[0][0] >> coo2[0][1] >> coo2[1][0] >> coo2[1][1];
    
    int hy = max(coo1[1][1], coo2[1][1]), ly = min(coo1[0][1], coo2[0][1]);
    int hx = max(coo1[1][0], coo2[1][0]), lx = min(coo1[0][0], coo2[0][0]);
    
    cout << max(hy - ly, hx - lx) * max(hy - ly, hx - lx) << endl;
}
