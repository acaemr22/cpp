#include <fstream>
#include <algorithm>

using namespace std;

ifstream cin("billboard.in");
ofstream cout("billboard.out");

int main()
{
    int c[2][4];
    int res[4] = {1000, 1000, -1000, -1000};
    int ver = 0;
    
    for (int i = 0; i < 2; i++)
    {
        cin >> c[i][0] >> c[i][1] >> c[i][2] >> c[i][3];
    }
    
    for (int i = c[0][0]; i < c[0][2]; i++)
    {
        for (int j = c[0][1]; j < c[0][3]; j++)
        {
             if (!((i > c[1][0] && i < c[1][2] && j > c[1][1] && j < c[1][3]) || (i + 1 > c[1][0] && i + 1 < c[1][2] && j + 1 > c[1][1] && j + 1 < c[1][3])))
             {
                 res[0] = min(res[0], i);
                 res[1] = min(res[1], j);
                 res[2] = max(res[2], i + 1);
                 res[3] = max(res[3], j + 1);
                 ver++;
             }
         }
     }
     
     int area = (ver == 1 || ver == 0) ? 0 : (res[2] - res[0]) * (res[3] - res[1]) ;
     
     cout << area << endl;
 }
     
