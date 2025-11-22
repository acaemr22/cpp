#include <fstream>
#include <algorithm>
#include <string>
#include <map>
#include <vector>

using namespace std;

ifstream cin("guess.in");
ofstream cout("guess.out");

int main()
{
    int n;
    cin >> n;
    vector<int> cnt(n);
    vector<string> sps[n];
    for (int i = 0; i < n; i++)
    {
        string sp;
        cin >> sp;
        cin >> cnt[i];
        for (int j = 0; j < cnt[i]; j++)
        {
            string prop;
            cin >> prop;
            sps[i].push_back(prop);
        }
    }

    int res = 0;
    
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            int temp = 0;
            for (int ii = 0; ii < cnt[i]; ii++)
            {
                for (int jj = 0; jj < cnt[j]; jj++)
                {
                    if (sps[i][ii] == sps[j][jj])
                    {
                        temp++;
                        break;
                    }
                }
            }
            res = max(res, temp + 1);
        }
    }
    
    cout << res << endl;

}
