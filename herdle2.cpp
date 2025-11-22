#include <iostream>
#include <vector>
#include <numeric>

using namespace std;

int main()
{
    char gridA[3][3];
    char gridG [3][3];
    vector<int> nG (26, 0);
    vector<int> nA (26, 0);
    vector<int> nT (26, 0);
    
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            char c;
            cin >> c;
            gridA[i][j] = c;
            nA[c - 'A']++;
        }
    }
    
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            char c;
            cin >> c;
            gridG[i][j] = c;
            nG[c - 'A']++;
        }
    }
    
    int yellow = 0;
    
    for (int i = 0; i < 26; i++)
        yellow += min(nG[i], nA[i]);
    
    
    yellow -= green;
    
    cout << green << endl << yellow << endl;
    
    
}
