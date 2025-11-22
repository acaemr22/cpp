#include <fstream>
#include <algorithm>
#include <string>

using namespace std;

ifstream cin("blocks.in");
ofstream cout("blocks.out");

int main()
{
    int n;
    cin >> n;
    string str[n][2];
    for (int i = 0; i < n; i++)
    {
        cin >> str[i][0] >> str[i][1];
    }
    
    for (int i = 0; i < 26; i++)
    {
        int tot = 0;
        for (int j = 0; j < n; j++)
        {
            int cnt1 = 0, cnt2 = 0;
            int l1 = str[j][0].length();
            int l2 = str[j][1].length();
            
            for (int k = 0; k < l1; k++)
            {
                if ((int) str[j][0][k] - 97 == i) cnt1++;
            }
            
            for (int k = 0; k < l2; k++)
            {
                if ((int) str[j][1][k] - 97 == i) cnt2++;
            }
            tot+= max(cnt1, cnt2);
        }
        cout << tot << endl;
    }
}

            
            
