#include <iostream>
#include <vector>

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
    
    
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
            if (gridG[i][j] == gridA[i][j])
                nT[gridG[i][j] - 'A']++;
    }
    
    int green = 0;
    int yellow = 0;
    
    for (int i = 0; i < 26; i++)
    {
        green += nT[i];
        yellow += min(nA[i] - nT[i], nG[i] - nT[i]);
    }
    
    cout << green << endl << yellow << endl;
    
}
