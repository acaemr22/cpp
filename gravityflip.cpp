#include <iostream>

using namespace std;

int main()
{
    int n;
    cin >> n;
    int ls[100] = {0};
    int res[n] = {0};
    for (int i = 0; i < n; i++)
    {
        int a;
        cin >> a;
        for (int j = 0; j < a; j++)
        {
            ls[j]++;
        }
    }
    
    for (int i = n - 1; i >= 0; i--)
    {
        for (int j = 0; j < 100; j++)
        {
            if (ls[j] > 0)
            {
                res[i]++;
                ls[j]--;
            }
        }
    }
    cout << res[0];
    for (int i = 1; i < n; i++)
    {
        cout << " " << res[i];
    } 
    cout << endl;
}
