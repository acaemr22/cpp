#include <fstream>
#include <algorithm>
#include <vector>

using namespace std;

ifstream cin ("angry.in");
ofstream cout ("angry.out");

typedef long long ll;

int main()
{
    int n;
    cin >> n;
    vector<int> bales(n);
    
    for (int i = 0; i < n; i++)
    {
        cin >> bales[i];
    }
    
    sort(bales.begin(), bales.end());
    
    int res = 0;
    
    for (int i = 0; i < n; i++)
    {
        vector<int> radius(n, 0);
        radius[i] = 1;

        int left = i;
        while(left >= 0 && radius[left] > 0)
        {
            for (int j = left - 1; j >= 0 && bales[left] - bales[j] <= radius[left]; j--)
            {
                if(radius[j] == 0)
                {
                    radius[j] = radius[left] + 1;
                }
            }
            left--;
        }
        
        int right = i;
        while(right < n && radius[right] > 0)
        {
            for (int j = right + 1; j < n && bales[j] - bales[right] <= radius[right]; j++)
            {
                if(radius[j] == 0)
                {
                    radius[j] = radius[right] + 1;
                }
            }
            right++;
        }
        
        res = max(res, right - left - 1);
                 
    }
    
    cout << res << endl;
}
        
        
        
    
