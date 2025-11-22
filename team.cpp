#include <bits/stdc++.h>

using namespace std;

int main()
{
    int n;
    cin >> n;
    int arr[n][3];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i][0] >> arr[i][1] >> arr[i][2];
    }
    int total = 0;
    for (int j = 0; j < n; j++)
    {
        int num = arr[j][0] + arr[j][1] + arr[j][2];
        if (num >=2) total++;
    }
    
    cout << total << '\n';
}
