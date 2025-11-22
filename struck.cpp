#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main()
{
    int n;
    cin >> n;
    
    vector<int> res(n, -1);
    vector<vector<int>> cow1, cow2;
    
    for (int i = 0; i < n; i++)
    {
        char c;
        cin >> c;
        
        vector<int> cor[3];
        cor[2] = i;
        cin >> cor[0] >> cor[1];
        
        if (c == 'E') cow1.push_back(cor);
        else cow2.push_back(cor);
    }
    
    sort(cow1.begin(), cow1.end());
    sort(cow2.begin(), cow2.end());
    
    bool found = true;
    
    while (found)
    {
        for (int i = 0; i < cow1.size(); i++)
        {
            for (int j = 0; j < cow2.size(); j++)
            {
                if (res[cow2[2]] != -1)
                    continue;
            }
        }
    }
    
}
