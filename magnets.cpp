#include <iostream>

using namespace std;

int main()
{
    int n;
    cin >> n;
    int mgs[n];
    
    for (int i = 0; i < n; i++)
    {
        cin >> mgs[i];
    }
    
    int res = 1;
    
    for (int i = 1; i < n; i++)
    {
        if (mgs[i] != mgs[i - 1]) res++;
    }
    cout << res << endl;
}
