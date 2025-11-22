#include <fstream>
#include <algorithm>

using namespace std;

ifstream cin("hps.in");
ofstream cout("hps.out");


int main()
{
    int n;
    cin >> n;
    
    int A[n], B[n];
    
    for (int i = 0; i < n; i++)
    {
        cin >> A[i] >> B[i];
    }
    
    int h = 1, p = 2, s = 3;
    int score1 = 0;
    
    for (int i = 0; i < n; i++)
    {
        if (A[i] == h && B[i] == s) score1++;
        else if (A[i] == s && B[i] == p) score1++;
        else if (A[i] == p && B[i] == h) score1++;
    }
    
    h = 1, s = 2, p = 3;
    int score2 = 0;
    
    for (int i = 0; i < n; i++)
    {
        if (A[i] == h && B[i] == s) score2++;
        else if (A[i] == s && B[i] == p) score2++;
        else if (A[i] == p && B[i] == h) score2++;
    }
    cout << max(score1, score2) << endl;
}
        
