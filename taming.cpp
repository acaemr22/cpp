#include <fstream>
#include <algorithm>

using namespace std;

ifstream cin("taming.in");
ofstream cout("taming.out");

int main()
{
    int mn = 1;
    int mx = 1;
    int n;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    bool ok = true;
    for (int i = n - 1; i > 0; i--)
    {

        if (arr[i] != 0 && arr[i] != -1)
        {
            if (arr[i - 1] != -1 && arr[i - 1] != arr[i] - 1)
            {
                ok = false;
                break;
            }
            arr[i - 1] = arr[i] - 1;
        }
    }
    
    if (ok)
    {
        for (int i = 1; i < n; i++)
        {
            if (arr[i] == 0)
            {
                mn++;
                mx++;
            }
            else if (arr[i] == -1) mx++;
        }
        cout << mn << " " << mx << endl;
    }
    

    else cout << -1 << endl;
}
        
        
    
    
