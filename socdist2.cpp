#include <fstream>
#include <algorithm>
#include <vector>

using namespace std;

ifstream cin("socdist2.in");
ofstream cout("socdist2.out");

int main()
{
    int n;
    cin >> n;
    
    vector<pair<int, int>> arr(n);
        
    for (int i = 0; i < n; i++)
        cin >> arr[i].first >> arr[i].second;
    
    sort(arr.begin(), arr.end());
    
    int r = 1000000;
        
    for (int i = 0; i < n - 1; i++)
        if (arr[i].second != arr[i + 1].second) 
            r = min(r, arr[i + 1].first - arr[i].first);
    
    int res = arr[0].second;
    
    for (int i = 1; i < n; i++)
        if (arr[i].second == 1)
            res += arr[i].first - arr[i - 1].first >= r;
    
    cout << res << endl;
    
}
