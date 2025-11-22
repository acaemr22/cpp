/*
ID: ea517645
TASK: friday
LANG: C++                 
*/

#include <bits/stdc++.h>

using namespace std;

int main()
{
    map<string, int> mp = {{"Saturday", 1}, {"Sunday", 0}, {"Monday", 0}, {"Tuesday", 0}, {"Wednesday", 0}, {"Thursday", 0}, {"Friday", 0}};
    map<int, string> order = {{6, "Saturday"}, {0, "Sunday"}, {1, "Monday"}, {2, "Tuesday"}, {3, "Wednesday"}, {4, "Thursday"}, {5, "Friday"}};
    int mon[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int n;
    cin >> n;
    int days = 13;
    int year = 1900;
    int cYear;
    for (int i = 1; i < (n * 12); i++)
    {
        cYear = year + i / 12;
        if (cYear % 4 == 0 && i % 12 == 2)
        {
            if (cYear % 400 != 0) days+= 28;
            else days+=29;
        }
        else days+= mon[(i % 12) != 0 ? (i % 12) - 1 : 11];
        mp[order[days % 7]]++;
    }
    cout << mp["Saturday"] << ' ' << mp["Sunday"] << ' ' << mp["Monday"] << ' ' << mp["Tuesday"] << ' ' << mp["Wednesday"] << ' ' << mp["Thursday"] << ' ' << mp["Friday"] << '\n';
    return 0;
}
        
        
