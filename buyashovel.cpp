#include <iostream>
#include <algorithm>

using namespace std;

int main()
{
    int k, r;
    cin >> k >> r;
    int res = 10;
    for (int i = 1; i < 10; i++)
    {
        int out = k % 10 * i % 10;
        if (out == r || out == 0)
        {
             res = i;
             break;
        }
    }
    cout << res << endl;
}
