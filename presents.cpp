#include <iostream>

using namespace std;

int main()
{
    int n;
    cin >> n;
    
    int fs[n + 1];
    
    for (int i = 1; i <= n; i++)
    {
        int a;
        cin >> a;
        fs[a] = i;
    }
    
    cout << fs[1];
    
    for (int i = 2; i <= n; i++) cout << ' ' << fs[i];
    
    cout << endl;
    
}
