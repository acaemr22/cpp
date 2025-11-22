#include <fstream>
#include <algorithm>

using namespace std;

ifstream cin("gymnastics.in");
ofstream cout("gymnastics.out");

int main()
{
    int k, n;
    cin >> k >> n;
    
    int ords[k][n];
    
    for (int i = 0; i < k; i++)
    {
        for (int j = 0; j < n; j++)
        {
           cin >> ords[i][j];
        }
    }
    
    int res = 0;
    
    for (int i = 1; i <= n; i++)
    {
        for (int j = i + 1; j <= n; j++)
        {
            int sub = 0;
            int sub2 = 0;
            for (int l = 0; l < k; l++)
            {
                int indI;
                int indJ;
                
                for (int m = 0; m < n; m++)
                {
                    if (ords[l][m] == i) indI = m;
                    if (ords[l][m] == j) indJ = m;
                }
                
                
                if (indJ > indI) sub++;
                else sub2++;
            }
            if (sub == k || sub2 == k) res++;
        }
    }
    
    cout << res << endl;
}
