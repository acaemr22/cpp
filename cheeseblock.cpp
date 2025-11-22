#include <iostream>

using namespace std;

int main()
{
    int n, q;
    cin >> n >> q;
    
    int xy[n][n], xz[n][n], yz[n][n];
    
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            xy[i][j] = 0;
            xz[i][j] = 0;
            yz[i][j] = 0;
        }
    }
    
    int res = 0;
    
    for (int i = 0; i < q; i++)
    {
        int x, y, z;
        cin >> x >> y >> z;
        
        xy[x][y]++;
        xz[x][z]++;
        yz[y][z]++;
        
        if (xy[x][y] == n)
            res++;
        if (xz[x][z] == n)
            res++;
        if (yz[y][z] == n)
            res++;
        
        cout << res << endl;
        
    }    
}
