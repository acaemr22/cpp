#include <vector>
#include <fstream>
#define REP(i,a,b) for (int i = a; i <= b; i++)

using namespace std;

ifstream cin ("badmilk.in");
ofstream cout ("badmilk.out");

typedef long long ll;

int main()
{
    int n, m1, d, s;
    cin >> n >> m1 >> d >> s;
    int p[d], m[d], t[d];
    for (int i = 0; i < d; i++)
    {
        cin >> p[i] >> m[i] >> t[i];
    }
    int badMilk[m1+1] = {0};
    for (int i = 0; i < s; i++)
    {
        int p1, t1;
        cin >> p1 >> t1;
        int temp[m1+1] = {0};
        for (int j = 0; j < d; j++)
        {
            if (t[j] < t1 && p[j] == p1)
            {
                temp[m[j]] = 1;
            }
        }
        for (int k = 1; k <= m1; k++)
        {
            badMilk[k] += temp[k];
        }
    }
    
    int sickPeople[n+1] = {0};
    for (int i = 0; i < d; i++)
    {
        if(badMilk[m[i]] == s)
        {
            sickPeople[p[i]] = 1;
        }
    }
    
    int count = 0;
    int len = n+1;
    for (int i = 1; i < len; i++)
    {
        if (sickPeople[i] == 1) count++;
    }
    cout << count << endl;
}
                
    
    
    
