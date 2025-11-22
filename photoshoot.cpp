#include <iostream>
#include <algorithm>

using namespace std;

int main()
{
    int n;
    cin >> n;
    
    int arr[n];
    for (int i = 0; i < n; i++)
        cin >> arr[i];
    
    int res[n];
    for (int i = 0; i < n; i++)
        cin >> res[i];
    
    bool visited[n + 1] = {0};
        
    int ans = 0;
    
    int j = n - 1;
    int i = n - 1;
    
    while (i >= 0)
    {
        if (arr[i] == res[j])
        {
            i--;
            j--;
            continue;
        }
        
        if (visited[res[j]])
        {
            j--;
            continue;
        }
        
        ans += 1;
        visited[arr[i]] = 1;
        i--;

    }
    
    cout << ans << endl;
    
    
}
