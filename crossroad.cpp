#include <fstream>
#include <algorithm>

using namespace std;

ifstream cin("crossroad.in");
ofstream cout("crossroad.out");

int main()
{
    int cows[10] = {0, 0, 0 , 0 ,0 ,0, 0 ,0 ,0, 0};

    int n;
    cin >> n;
    int cnt = 0;
    
    for (int i = 0; i < n; i++)
    {
        int id, pos;
        cin >> id >> pos;
        if (cows[id - 1] == 0) cows[id - 1] = pos + 1;
        else if (cows[id - 1] != pos + 1)
        {
            cows[id - 1] = pos + 1;
            cnt++;
        }
    }
    cout << cnt << endl;
}
        
    
