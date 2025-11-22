#include <fstream>
#include <vector>
using namespace std;

ifstream cin("outofplace.in");
ofstream cout("outofplace.out");

const int MAXT = 100;
int cows[2][MAXT];

void swap(int ind1, int ind2, int i)
{
    int val = cows[i][ind1];
    cows[i][ind1] = cows[i][ind2];
    cows[i][ind2] = val;
}


int main()
{
    int n;
    cin >> n;
    int res[2][2];
    
    for (int i = 0; i < n; i++)
    {
        cin >> cows[0][i];
        cows[1][i] = cows[0][i];
    }
    
    

    for (int i = 1; i < n - 1; i++)
    {
        if (cows[0][i] < cows[0][i - 1] && cows[0][i] < cows[0][i + 1])
        {
            res[0][0] = i;
            res[0][1] = 0;
        } 
        else if (cows[0][i] > cows[0][i - 1] && cows[0][i] > cows[0][i + 1])
        {
            res[1][0] = i;
            res[1][1] = 1;
        }
    }
    
    if (cows[0][0] > cows[0][1])
    {
        res[1][0] = 0;
        res[1][1] = 1;
    }
    else if (cows[0][n-1] < cows[0][n-2])
    {
        res[0][0] = n - 1;
        res[0][1] = 0;
    }

    
    int cnt[2] = {0, 0};
    int t = 0;
    
    for (int i = 0; i < 2; i++)
    {
        if (res[i][1])
        {
            while (res[i][0] != n - 1 && cows[i][res[i][0]] > cows[i][res[i][0] + 1])
            {
                res[i][0]++;
                swap(res[i][0] - 1, res[i][0], i);
                if (cows[i][res[i][0] - 1] != cows[i][res[i][0]+1]) cnt[i]++;
            }
        }
        
        else
        {
            while (res[i][0] != 0 && cows[i][res[i][0]] < cows[i][res[i][0] - 1])
            {
                res[i][0]--;
                swap(res[i][0] + 1, res[i][0], i);
                if (cows[i][res[i][0] - 1] != cows[i][res[i][0] + 1]) cnt[i]++;
            }
        }
        for (int j = 1; j < n - 1; i++)
        {
            if ((cows[i][j] < cows[i][j - 1] && cows[i][j] < cows[i][j + 1]) || (cows[i][j] > cows[i][j - 1] && cows[i][j] > cows[i][j + 1]) || (cows[i][0] > cows[i][1]) || (cows[i][n-1] < cows[i][n-2]))
            {
                t = (i + 1) % 2;
                break;
            } 
        }
        
    }
    
    cout << cnt[t] << endl;
    
}
            

            
            
            
            
            
            
            
            
            
            
            
            
            
    
    
    
