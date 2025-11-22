#include <iostream>
#include <vector>

using namespace std;

int main()
{
    int n;
    cin >> n;
    
    string blocks[4];
    for (int i = 0; i < 4; i++)
        cin >> blocks[i];
    
    for (int i = 0; i < n; i++)
    {
        bool res = false;
        string word;
        cin >> word;
        
        int sz = word.size();
        
        if (sz == 1)
        {
            for (int j = 0; j < 4; j++)
            {
                if (blocks[j].find(word[0]) != string::npos)
                {
                    res = true;
                    break;
                }
            }
        }
        
        else if (sz == 2)
        {
            vector<vector<int>> sVals;
            for (int j = 0; j < sz; j++)
            {
                vector<int> charVals;
                for (int k = 0; k < 4; k++)
                    if (blocks[k].find(word[j]) != string::npos)
                        charVals.push_back(k);
                sVals.push_back(charVals);
            }
            
            int sz1 = sVals[0].size();
            int sz2 = sVals[1].size();
            for (int j = 0; j < sz1 && !res; j++)
                for (int k = 0; k < sz2 && !res; k++)
                    if (sVals[0][j] != sVals[1][k])
                        res = true;
        }
        
        
        else if (sz == 3)
        {
            vector<vector<int>> sVals;
            for (int j = 0; j < sz; j++)
            {
                vector<int> charVals;
                for (int k = 0; k < 4; k++)
                {
                    if (blocks[k].find(word[j]) != string::npos)
                        charVals.push_back(k);
                }
                sVals.push_back(charVals);
            }

            int sz1 = sVals[0].size();
            int sz2 = sVals[1].size();
            int sz3 = sVals[2].size();
            
            for (int j = 0; j < sz1 && !res; j++)
            {
                for (int k = 0; k < sz2 && !res; k++)
                {
                    for (int l = 0; l < sz3 && !res; l++)
                    {
                        if (sVals[0][j] != sVals[1][k] && sVals[0][j] != sVals[2][l] && sVals[1][k] != sVals[2][l])
                            res = true;
                    }
                }
            }

        }
        
        else if (sz == 4)
        {
            vector<vector<int>> sVals;
            for (int j = 0; j < sz; j++)
            {
                vector<int> charVals;
                for (int k = 0; k < 4; k++)
                {
                    if (blocks[k].find(word[j]) != string::npos)
                        charVals.push_back(k);
                }
                sVals.push_back(charVals);
            }

            int sz1 = sVals[0].size();
            int sz2 = sVals[1].size();
            int sz3 = sVals[2].size();
            int sz4 = sVals[3].size();
            
            for (int j = 0; j < sz1 && !res; j++)
                for (int k = 0; k < sz2 && !res; k++)
                    for (int l = 0; l < sz3 && !res; l++)
                        for (int m = 0; m < sz4 && !res; m++)
                            if (sVals[0][j] != sVals[1][k] && sVals[0][j] != sVals[2][l] && sVals[1][k] != sVals[2][l] && sVals[0][j] != sVals[3][m] && sVals[1][k] != sVals[3][m] && sVals[2][l] != sVals[3][m])
                                res = true;
        }
        
        if (res)
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
        
    }
    
}
