#include <iostream>
#include <algorithm>

using namespace std;

int main()
{
    int n;
    cin >> n;
    
    int arr[n];
    
    for (int i = 0; i < n; i++) 
        cin >> arr[i];
    
    sort(arr, arr + n);
    
    int j = 0;
    long long sum = 0;
    
    for (int i = n - 1; i >= 0; i--)
    {
        long long temp = (long long) (n - i) * arr[i];
        if (temp >= sum)
        {
            sum = temp;
            j = i;
        }
    }
    
    cout << sum << " " << arr[j] << endl;
    
}
