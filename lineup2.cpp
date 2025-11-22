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
    
    
    
}








