#include <iostream>

using namespace std;

int main()
{
    int n;
    cin >> n;
    int cds[n];
    int l = 0;
    int r = n - 1;
    int res[2] = {0};
    
    for (int i = 0; i < n; i++) cin >> cds[i];
    
    for (int i = 0; i < n; i++)
    {
        
        if (cds[l] >= cds[r])
        {
            res[i % 2] += cds[l];
            l++;
        }
        else
        {
            res[i % 2] += cds[r];
            r--;
        }
    }
    
    cout << res[0] << " " << res[1] << endl;
}
