#include <iostream>
#include <algorithm>

using namespace std;

int main()
{
    int y, w;
    cin >> y >> w;
    
    int num = 6 - max(y, w) + 1;
    int den = 6;
    if (num % 2 == 0) 
    {
        num /= 2;
        den /= 2;
    }
    
    if (num % 3 == 0)
    {
        num /= 3;
        den /= 3;
    }
    
    cout << num << "/" << den << endl;
}
