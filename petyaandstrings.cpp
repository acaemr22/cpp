#include <iostream>
#include <string>

using namespace std;

int main()
{
    string a, b;
    cin >> a >> b;
    int n = a.size();
    int res = 0;
    for (int i = 0; i < n; i++)
    {
        int f = a[i] > 'Z' ? (int) a[i] - 'a' : (int) a[i] - 'A';
        int s = b[i] > 'Z' ? (int) b[i] - 'a' : (int) b[i] - 'A';
        if (f > s)
        {
            res = 1;
            break;
        }
        else if (s > f)
        {
            res = -1;
            break;
        }
    }
    cout << res << endl;
}
