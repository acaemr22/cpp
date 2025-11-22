#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

int main()
{
    string usr;
    cin >> usr;
    string res = "CHAT WITH HER!";
    vector<char> dist;
    for (int i = 0; i < (int) usr.size(); i++)
    {
        if (count(dist.begin(), dist.end(), usr[i]) == 0) dist.push_back(usr[i]);
    }
    if (dist.size() % 2 == 1) res = "IGNORE HIM!";
    cout << res << endl;
}
