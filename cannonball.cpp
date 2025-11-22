#include <iostream>
#include <algorithm>

using namespace std;

int main()
{
    int n, s;
    cin >> n >> s;
    int line[n + 1][2];
    for (int i = 1; i < n + 1; i++)
    {
        cin >> line[i][0] >> line[i][1];
    }
    int res = 0;
    int k = 1;
    while (s > 0 && s < n + 1)
    {
        if (line[s][0] == 1 && abs(k) >= line[s][1])
        {
            res++;
            line[s][1] = 100000;
        }
        else 
        {
            if (k > 0) k = - (k + line[s][1]);
            else k = abs(k + line[s][1]);
        }
        s += k;
    }
    
    cout << res << endl;
}
