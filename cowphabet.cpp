#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

int main()
{
    char arr[26];
    
    for (int i = 0; i < 26; i++)
    {
        cin >> arr[i];
    }
    
    string s;
    cin >> s;
    
    int res = 1;
    int i = 1;
    while (i != (int) s.size())
    {
        int fInd = find(arr, arr + 26, s[i]) - arr;
        int sInd = find(arr, arr + 26, s[i - 1]) - arr;
        if (fInd > sInd)
            i++;
        else
        {
            i++;
            res++;
        }
    }
    
    cout << res << endl;
    
}
