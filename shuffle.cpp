#include <fstream>
 
using namespace std;

ifstream cin("shuffle.in");
ofstream cout("shuffle.out");

int main()
{
    int n;
    cin >> n;
    int cows[n + 1];
    int ind[n + 1];
    
    for (int i = 1; i <= n; i++)
    {
        cin >> ind[i];
    }
    
    for (int i = 1; i <= n; i++)
    {
        cin >> cows[i];
    }

    
    
    for (int i = 1; i <= n; i++)
    {
        cout << cows[ind[ind[ind[i]]]] << endl;
    }
}    

