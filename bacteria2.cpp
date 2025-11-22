#include <iostream>

using namespace std;

int main()
{
    int n;
    cin >> n;

    long long arr[n];
    for (int i = 0; i < n; i++)
        cin >> arr[i];
    
    long long add = 0, inc = 0, dec = 0;
    
    for (int i = 0; i < n; i++)
    {
        long long old = arr[i];
        arr[i] += add;
        
        if (arr[i] > 0)
            dec += arr[i];
        
        else
            inc += abs(arr[i]);
        
        add = inc - dec - old;
    }
    
    cout << inc + dec << endl;    
}
