#include <fstream>
#include <vector>
#include <algorithm>

using namespace std;

ifstream cin("milkorder.in");
ofstream cout("milkorder.out");

int main()
{
    int n, m, k;
    cin >> n >> m >> k;
    
    int st = 1;
    int sti = 0;
    
    int R[m];
    
    for (int i = 0; i < m; i++)
    {
        cin >> R[i];
        if (R[i] == 1) sti = i;
    }
    
    
    vector<int> cows1(n + 1, 0);
    vector<int> invIdx(n + 1, 0);
    
    for (int i = 0; i < k; i++)
    {
        int cow, pos;
        cin >> cow >> pos;
        cows1[pos] = cow;
        invIdx[cow] = pos;
    }
    
    for (int i = 0; i < sti && sti != 0; i++)
    {
        st = max(invIdx[R[i]] + (sti - i), st);
    }
    
    int res = -1;
    
    for (int i = st; i < n + 1; i++)
    {
        if (cows1[i] > 0) 
            continue;
        
        vector<int> cows2 = cows1;
        cows2[i] = 1;
        
        bool OK = true;
        int l = 1;
        
        for (int j = 0; j < m - 1 && OK; j++)
        {
            int cow = R[j];
            if (cow == 1) continue;
            
            if (invIdx[cow] == 0)
            {
                while (l < n && cows2[l] > 0)
                {
                    l++;
                }
                cows2[l] = cow;
            }
            
            for (int jj = j + 1; jj < m && OK; jj++)
            {
                int cow2 = R[jj];
                for (int p = 1; p < l; p++)
                {
                    if (cows2[p] == cow2)
                    {
                        OK = false;
                        break;
                    }
                }
            }
            
        }
        
        if (OK)
        {
            res = i;
            break;
        }
        
    }
    
    cout << res << endl;
}
