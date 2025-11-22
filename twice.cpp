#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main()
{
    int t;
    cin >> t;
    
    for (int i = 0; i < t; i++)
    {
        int n;
        cin >> n;
        
        int arr[n];
        for (int j = 0; j < n; j++)
            cin >> arr[j];
            
        vector<int> marked;
        vector<int> occs;
        
        for (int j = 0; j < n; j++)
        {
            if (count(marked.begin(), marked.end(), arr[j]) == 0)
            {
                marked.push_back(arr[j]);
                int occ = count(arr, arr + n, arr[j]);
                occs.push_back(occ);
            }
        }
        
        int res = 0;
        
        for (int j = 0; j < (int) occs.size(); j++)
            res += occs[j] / 2;
        
        cout << res << endl;
        
    }
}
