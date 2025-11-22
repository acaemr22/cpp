#include <iostream>

using namespace std;

int main()
{
    int n;
    cin >> n;
    char sts[n];
    int res = 0;
    for (int i = 0; i < n; i++) cin >> sts[i];
    
    for (int i = 1; i < n; i++)
    {
        if (sts[i] == sts[i - 1]) res++;
    }
    
    cout << res << endl;
}
