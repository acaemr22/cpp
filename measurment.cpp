#include <fstream>
#include <vector>
#include <algorithm>
#include <string>

using namespace std;

ifstream cin("measurement.in");
ofstream cout("measurement.out");

struct Cow {
    int change, day;
    string name;
};

bool cmp (Cow cow1, Cow cow2)
{
    return cow1.day < cow2.day;
}


int main()
{
    int n;
    cin >> n;
    vector<Cow> cows(n);
    
    for (int i = 0; i < n; i++)
    {
        cin >> cows[i].day >> cows[i].name >> cows[i].change;
    }
    
    sort(cows.begin(), cows.end(), cmp);
    
    int e = 7, b = 7, m=7;
    int res = 0;
    
    string cur = "111";
    
    for (int i = 0; i < n; i++)
    {
        if (cows[i].name == "Elsie") e += cows[i].change;
        else if (cows[i].name == "Bessie") b += cows[i].change;
        else m += cows[i].change;
        
        int mx = max(max(b, e), m);
        
        string temp = "000";
        if (mx == e) temp[0] = '1';
        if (mx == b) temp[1] = '1';
        if (mx == m) temp[2] = '1';
        
        res += temp != cur;
        cur = temp;
    }
    
    cout << res << endl;


    
}
    
    
