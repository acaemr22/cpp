#include <iostream>

using namespace std;

int main()
{
    int n;
    cin >> n;
    int fms[n][2];
    int res = 0;
    
    for (int i = 0; i < n; i++) cin >> fms[i][0] >> fms[i][1];
    
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++) if (fms[i][0] == fms[j][1]) res++;
    }
    
    cout << res << endl;
    
}
