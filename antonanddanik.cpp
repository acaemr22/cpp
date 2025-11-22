#include <iostream>
#include <string>

using namespace std;

int main()
{
    int n;
    cin >> n;
    int a = 0;
    int d = 0;
    
    for (int i = 0; i < n; i++)
    {
        char w;
        cin >> w;
        if (w == 'A') a++;
        else d++;
    }
    string res;
    if (a > d) res = "Anton";
    else if (a == d) res = "Friendship";
    else res = "Danik";
    cout << res << endl;
}
