#include <fstream>
#include <algorithm>
#include <vector>
#include <string>

using namespace std;

ifstream cin("lineup.in");
ofstream cout("lineup.out");

int main()
{
    vector<string> cows = {"Beatrice", "Belinda", "Sue", "Bessie", "Betsy", "Blue", "Bella", "Buttercup"};
    sort(cows.begin(), cows.end());
    
    int n;
    cin >> n;
    
    vector<string> a(n), b(n);
    
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
        cin >> b[i] >> b[i] >> b[i] >> b[i] >> b[i]; 
    }
    bool ok = true;
    
    for (int i = 0; i < n; i++)
    {
        int idx1 = find(cows.begin(), cows.end(), a[i]) - cows.begin();
        int idx2 = find(cows.begin(), cows.end(), b[i]) - cows.begin();
        if (abs(idx1 - idx2) > 1)
        {
            ok = false;
            break;
        }
        
    }
    
    if (ok)
    {
        for (string cow: cows)
        {
            cout << cow << endl;
        }
        break;

    }
        
}








