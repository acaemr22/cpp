#include <iostream>
#include <algorithm>

using namespace std;

int main()
{
    long n, t;
    cin >> n >> t;
    long ld = 0;
    long res = 0;
    for (long i = 0; i < n; i++)
    {
        long day, qt;
        cin >> day >> qt;
        if (ld >= day) ld+=qt;
        else ld = day + qt - 1;
        res += qt;
    }
    res-= ld - t > 0 ? ld - t : 0;
    cout << res << endl;
}
