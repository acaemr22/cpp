#include <iostream>

using namespace std;

int main()
{
    int n, h;
    cin >> n >> h;
    
    int cnt = 0;
    
    for (int i = 0; i < n; i++)
    {
        int a;
        cin >> a;
        if (a <= h) cnt++;
        else cnt += 2;
    }
    cout << cnt << endl;
}
