#include <fstream>
#include <algorithm>

using namespace std;

ifstream cin("shell.in");
ofstream cout("shell.out");

int main()
{
    int n;
    cin >> n;
    int trls[n][3];
    int res[4] = {0};
    for (int i = 0; i < n; i++)
    {
        cin >> trls[i][0] >> trls[i][1] >> trls[i][2];
    }
    for (int i = 1; i < 4; i++)
    {
        int ball = i;
        for (int j = 0; j < n; j++)
        {
            if (trls[j][0] == ball) ball = trls[j][1];
            else if (trls[j][1] == ball) ball = trls[j][0];
            if (trls[j][2] == ball) res[i]++;
        }
    }
    cout << max(max(res[1], res[2]), res[3]) << endl;
    
}
