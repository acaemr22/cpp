#include <fstream>

using namespace std;

ifstream cin("word.in");
ofstream cout("word.out");

int main()
{
    int n, k;
    cin >> n >> k;
    string wds[n];
    for (int i = 0; i < n; i++)
    {
        cin >> wds[i];
    }
    
    for (int i = 0; i < n;)
    {
        int tot = 0;
        int cnt = 0;
        while (tot <= k)
        {
            tot += wds[i].size();
            if (tot > k)
            {
                cout << endl;
            }
            else
            {
                cnt++;
                if (cnt > 1) cout << " ";
                cout << wds[i];
                i++;
            }
        }
    }
    
}
