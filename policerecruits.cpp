#include <iostream>

using namespace std;

int main()
{
    int n;
    cin >> n;
    int off = 0;
    int ucr = 0;
    for (int i = 0; i < n; i++)
    {
        int stat;
        cin >> stat;
        if (stat != -1) off += stat;
        else if (off <= 0) ucr++;
        else off--;
    }
    cout << ucr << endl;
}

