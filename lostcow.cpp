#include <fstream>
#include <algorithm>

using namespace std;

ifstream cin("lostcow.in");
ofstream cout("lostcow.out");

int main()
{
    int x, y;
    cin >> x >> y;
    int dist = 0;
    int max = 1;
    
    if (y-x > 0)
    {
        while (max < y - x) max*=4;
    }
    
    else if (y - x < 0)
    {
        max = -2;
        while (max > y - x) max*=4;
    }
    else max = 0;
    
    int prev = max/-2;
    dist+= abs((y) - (x + prev));
    max/=-2;
    
    while (max != 0)
    {
        prev = max/-2;
        dist+= abs((x+max) - (x + prev));
        max/=-2;
    }
    cout << dist << endl;
}
        
