#include <iostream>

using namespace std;

int main()
{
    int n;
    cin >> n;
    
    long long arr[n];
    for (int i = 0; i < n; i++)
        cin >> arr[i];
    
    long long res = 0;
    
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == 0)
            continue;
        int cnt = -arr[i];
        res += abs(cnt);
        int diff = cnt;
        for (int j = i + 1; j < n; j++)
        {
            cnt += diff;
            arr[j] += cnt;
        }
    }
    
    cout << res << endl;
    
}

/*
 
 2
 
 
 4 
 0 1  2 3
 0 2 -1 5 
   -2 -4 -6
 
 4
 0 -3 -1 5
 */
