#include <iostream>
#include <string>

using namespace std;

int main()
{
    string a;
    cin >> a;
    
    int u = 0;
    int l = 0;
    
    for (int i = 0; i < (int) a.size(); i++)
    {
        if (a[i] <= 'Z') u++;
        else l++;
    }
    
    for (int i = 0; i < (int) a.size(); i++)
    {
        if (u > l && a[i] > 'Z') a[i] = (char) a[i] - 'a' + 'A';
        else if (l >= u && a[i] <= 'Z') a[i] = (char) a[i] - 'A' + 'a';
    }
    cout << a << endl;
}
