#include <iostream>

using namespace std;

int main()
{
    int n;
    cin >> n;
    
    int arr[n];
    for (int i = 0; i < n; i++)
        cin >> arr[i];
    
    int odd = 0;
    int even = 0;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] % 2)
            odd++;
        else
            even++;
    }
    
    while (odd > even)
        odd -= 2, even += 1;
    
    cout << ((odd == even) ? 2 * odd : 2 * odd + 1) << endl;            
    
}
