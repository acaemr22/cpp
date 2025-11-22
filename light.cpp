#include <iostream>
#define ll long long

using namespace std;

int main()
{
    int a;
    cin >> a;
    
    while (a != 0)
    {
        bool stat = false;
        for (int i = 1; i <= a; i++)
        {
            if (a % i == 0) stat = !stat;
        }
        if (stat) cout << "yes" << endl;
        else cout << "no" << endl;
        cin >> a;
    }
}
