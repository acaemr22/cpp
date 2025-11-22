// Example Except Wrong Solution + Time Limit Exceeded
#include <iostream>
#include <vector>

using namespace std;

vector<vector<int>> cows;

bool ver(int j, int a)
{
    int cnt = 0;
    for (int i = 0; i <= a; i++)
    {
        if (cows[i][0] == cows[j][0])
        {
            if (cows[i][1] == cows[j][1] + 1) cnt++;
            else if (cows[i][1] == cows[j][1] - 1) cnt++;
        }
    }
    
    return cnt == 2;
}

bool hor(int j, int a)
{
    int cnt = 0;
    for (int i = 0; i <= a; i++)
    {
        if (cows[i][1] == cows[j][1])
        {
            if (cows[i][0] == cows[j][0] + 1) cnt++;
            else if (cows[i][0] == cows[j][0] - 1) cnt++;
        }
    }
    
    return cnt == 2;
}



int main()
{
    int n;
    cin >> n;
    
    cows.resize(n, vector<int>(2));
    
    for (int i = 0; i < n; i++)
    {
        cin >> cows[i][0] >> cows[i][1];
        
        int res = 0;
        
        for (int j = 0; j <= i; j++)
        {
            bool horB = hor(j, i);
            bool verB = ver(j, i);
            if ((horB || verB) && !(verB && horB)) res++;
        }
        
        cout << res << endl;
        
    }
    
}
