#include <fstream>
#include <algorithm>
#include <string>

using namespace std;

ifstream cin("socdist1.in");
ofstream cout("socdist1.out");

int main()
{
    int n;
    cin >> n;
    
    string s;
    cin >> s;
    
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        arr[i] = s[i] - '0';
    }
    
    int leftLen = 0;
    int rightLen = 0;
    int maxLen = 1;
    int secondMaxLen = 1;
    int minLen = n;
    
    int i = 0;
    while (arr[i] != 1 && i < n)
    {
        leftLen++;
        i++;
    }
    
    int j = n - 1;
    while (arr[j] != 1 && i <= j)
    {
        rightLen++;
        j--;
    }

    int cnt = 1;
    for (int k = i + 1; k <= j; k++)
    {
        if (arr[k] == 0) 
            cnt++;
        else
        {
            minLen = min(minLen, cnt);
            if (cnt >= maxLen)
            {
                secondMaxLen = maxLen;
                maxLen = cnt;
            }
            
            if (maxLen > cnt)
                secondMaxLen = max(secondMaxLen, cnt);
                
            cnt = 1;
        }
    }
    
    int bestCase = maxLen / 3;
    if (maxLen == 1 && rightLen == 0) 
        bestCase = max(bestCase, leftLen - 1);
    else
        bestCase = max(bestCase, leftLen / 2);
    bestCase = max(bestCase, rightLen / 2);
    
    bestCase = max(bestCase, min(rightLen, leftLen));
    bestCase = max(bestCase, min(rightLen, maxLen / 2));
    bestCase = max(bestCase, min(leftLen, maxLen / 2));
    bestCase = max(bestCase, min(secondMaxLen / 2, maxLen / 2));

    cout << min(minLen, bestCase) << endl;
    
}
