#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

int main()
{
    int n;
    cin >> n;
    string arr[n];
    string arr2[n];
    int arr[n][n-1];
    
    for (int i = 0; i < n; i++)
    {
        int len;
        string wr;
        cin >> len;
        cin >> wr;
        string str;
        for (int j = 0; j < len; j++)
        {
            int vw = 0;
            for (int k = j + 1; k < len; k++)
            {
                if (wr[j] == wr[i])
                {
                    vw++;
                }
            }
            if (vw == 0)
            {
                int size = str.size();
                str[size] = wr[j];
            }
        }
        int len2 = str.size();
        for (int l = 0; l < len2; l++)
        {
            replace(wr.begin(), wr.end(), str[l], str[l < (len2 / 2) ? len2 - l - 1 : abs(l - len2) - 1]);
        }
        arr[i] = wr;
    }
    for (int m = 0; m < n; m++)
    {
        cout << arr[m] << '\n';
    }
    return 0;
}
            
        
