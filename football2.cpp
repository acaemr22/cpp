#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

int main()
{
    int n;
    cin >> n;
    vector<string> goals;
    vector<string> ts;
    for (int i = 0; i < n; i++)
    {
        string t;
        cin >> t;
        goals.push_back(t);
        if (count(ts.begin(), ts.end(), t) == 0) ts.push_back(t);
    }
    
    int l = count(goals.begin(), goals.end(), ts[0]);
    
    if (l > count(goals.begin(), goals.end(), ts[1])) cout << ts[0] << endl;
    else cout << ts[1] << endl;
}
