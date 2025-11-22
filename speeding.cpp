/*
ID: acaemr23
TASK: speeding
LANG: C++                 
*/

#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

int main()
{
    ofstream fout ("painting.out");
    ifstream fin ("painting.in");
    int n, m;
    fin >> n >> m;
    int nor[n][2];
    int bes[m][2];
    int tot = 0;
    int rem = 0;
    int last = 0;
    bool remained = false;
    for (int l =0; l < n; l++)
    {
        fin >> nor[l][0] >> nor[l][1];
    }
    for (int k = 0; k < m; k++)
    {
        fin >> bes[k][0] >> bes[k][1];
    }
    for (int i = 0; i < m; i++)
    {
        int speed = bes[i][1];
        int len = bes[i][0];
        for (int j = last; j < m && len > 0; j++)
        {
            if (remained)
            {
                if (nor[last][1] < speed) tot = max(tot, speed - nor[j][1]);
                len += rem;
            }
            else
            {
                len -= nor[j][0];
                if (nor[j][1] < speed) tot = max(tot, speed - nor[j][1]);
            }
            remained = false;
            rem = 0;
            if (len < 0)
            {
                rem = len;
                last = j;
                remained = true;
            }
            if (len == 0) 
            {
                last = j + 1;
            }
        }
    }
    fout << tot << '\n';
}
