/*
ID: ea517645
TASK: gift1
LANG: C++                 
*/

#include <bits/stdc++.h>

using namespace std;

int main()
{
    int n;
    cin >> n;
    map<string, int> mp;
    map<int, string> order;
    int arr[n];
    memset(arr, 0, sizeof(arr));
    for (int j = 0; j < n; j++)
    {
        string mem;
        cin >> mem;
        mp.insert({mem, j});
        order.insert({j, mem});
    }
    for (int i = 0; i < n; i++)
    {
        string own;
        int im;
        int div;
        cin >> own >> im >> div;
        int share = im / div;
        for (int k = 0; k < div; k++)
        {
            string rec;
            cin >> rec;
            arr[mp[rec]] += share;
        }
        arr[mp[own]] += -(share * div);
    }
    map<string, int>::iterator it;
    
    for (int l = 0; l < n; l++)
    {
        cout << order[l] << " " << arr[l] << '\n';
    }
    
    return 0;
}
            
        
    
