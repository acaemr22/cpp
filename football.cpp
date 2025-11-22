#include <bits/stdc++.h>

using namespace std;

int main()
{
    string sta;
    cin >> sta;
    char c = 0;
    long long str = 0;
    long long max = 1;
    long long length = sta.length();
    for (long long i = 0; i < length; i++)
    {
        if (sta[i] == c)
        {
            str++;
            if (max < str) max = str;
        }
        else
        {
            str = 1;
            c = sta[i];
        }
            
    }
    cout << max << '\n';
    return 0;
}
