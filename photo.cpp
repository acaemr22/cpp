#include <fstream>
#include <algorithm>

using namespace std;

ifstream cin("photo.in");
ofstream cout("photo.out");

int main()
{
    int n;
    cin >> n;
    int b[n - 1];
    for (int i = 0; i < n - 1; i++)
    {
        cin >> b[i];
    }
        
    for (int i = 1; i <= n; i++)
    {
        int a[n] = {0};
        a[0] = i;
        bool visited[n + 1] = {false};
        visited[i] = true;
        bool ok = true;
        for (int j = 1; j < n; j++)
        {
            int k = b[j - 1] - a[j - 1];
            if (k <= 0 || visited[k])
            {
                ok = false;
                break;
            }
            visited[k] = true;
            a[j] = k;
        }
        if (ok)
        {
            for (int j = 0; j < n - 1; j++) cout << a[j] << ' ';
            cout << a[n - 1] << endl;
            break;
        }
    }
    
}
