#include <iostream>

using namespace std;

int main()
{
    int n;
    cin >> n;
    
    int nums[4] = {8, 4, 2, 6};
    
    int ind = n % 4 - 1;
    if (ind == -1) ind = 3;
    
    int res = nums[ind];
    if (n == 0) res = 1;
    
    
    cout << res << endl;
}
