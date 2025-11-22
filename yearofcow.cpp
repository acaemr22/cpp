#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

int main()
{
    int n;
    cin >> n;
        
    vector<string> yearsFix = {"Ox", "Tiger", "Rabbit", "Dragon", "Snake", "Horse", "Goat", "Monkey", "Rooster", "Dog", "Pig", "Rat"};
    vector<pair<string, int>> cows;
    cows.push_back(make_pair("Bessie", 1200));
    
    for (int i = 0; i < n; i++)
    {
        string f, dir, type, s;
        cin >> f >> dir >> dir >> dir >> type >> s >> s >> s;
        
        int ind = 0;
        
        for (int j = 0; j < (int) cows.size(); j++)
        {
            if (cows[j].first == s)
            {
                ind = cows[j].second;
                break;
            }
        }
        int j = ind;
        
        while (yearsFix[j % 12] != type || j == ind)
        {
            if (dir[0] == 'p')
                j--;
            else
                j++;
        }
        cows.push_back(make_pair(f, j));

    }
    
    int elsie = 0;
    for (int i = 0; i < (int) cows.size(); i++)
    {
        if (cows[i].first == "Elsie")
        {
            elsie = cows[i].second;
            break;
        }
    }
    
    cout << abs(elsie - 1200) << endl;
    
}
