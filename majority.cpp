#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main()
{
    int t;
    cin >> t;
    for (int i = 0; i < t; i++)
    {
        int n;
        cin >> n;
        int hays[n];
        for (int j = 0; j < n; j++)
        {
            cin >> hays[j];
        }
        vector<int> res;
        int cnt = 0;
        for (int j = 1; j < n; j++)
        {
            if (n >= 2)
            {
                if ((hays[j - 1] == hays[j] || hays[j - 1] == hays[j + 1]) && count(res.begin(), res.end(), hays[j - 1]) == 0) res.push_back(hays[j - 1]);
            }
        }
        sort(res.begin(), res.end());
        int sz = res.size();
        if (n == 1) cout << hays[0] << endl;
        else if (sz != 0)
        {
            for (int j = 0; j < sz - 1; j++) cout << res[j] << " ";
            cout << res[sz - 1] << endl;
        }
        else cout << -1 << endl;
    }

    return 0;
}
