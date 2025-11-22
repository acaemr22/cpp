#include <fstream>
#include <string>

using namespace std;

ifstream cin("tttt.in");
ofstream cout("tttt.out");

char A[3][3];

int go(char a, char b)
{
    for (int i = 0; i < 3; i++)
    {
        int ok = 1;
        int cnt1 = 0;
        int cnt2 = 0;
        for (int j = 0; j < 3; j++)
        {
            if (A[j][i] != a && A[j][i] != b)
            {
                ok = 0;
                break;
            }
            if (A[j][i] == a)
            {
                cnt1++;
            }
            if (A[j][i] == b)
            {
                cnt2++;
            }
        }
        if (ok && cnt1 && cnt2) return 1;
    }
    
    for (int i = 0; i < 3; i++)
    {
        int ok = 1;
        int cnt1 = 0;
        int cnt2 = 0;
        for (int j = 0; j < 3; j++)
        {
            if (A[i][j] != a && A[i][j] != b)
            {
                ok = 0;
                break;
            }
            if (A[i][j] == a)
            {
                cnt1++;
            }
            if (A[i][j] == b)
            {
                cnt2++;
            }
        }
        if (ok && cnt1 && cnt2) return 1;
    }

    for (int i = 0; i < 1; i++)
    {
        int ok = 1;
        int cnt1 = 0;
        int cnt2 = 0;
        for (int j = 0; j < 3; j++)
        {
            if (A[2 - j][j] != a && A[2 - j][i] != b)
            {
                ok = 0;
                break;
            }
            if (A[2 - j][j] == a)
            {
                cnt1++;
            }
            if (A[2 - j][j] == b)
            {
                cnt2++;
            }
        }
        if (ok && cnt1 && cnt2) return 1;
    }

    for (int i = 0; i < 1; i++)
    {
        int ok = 1;
        int cnt1 = 0;
        int cnt2 = 0;
        for (int j = 0; j < 3; j++)
        {
            if (A[j][j] != a && A[j][j] != b)
            {
                ok = 0;
                break;
            }
            if (A[j][j] == a)
            {
                cnt1++;
            }
            if (A[j][j] == b)
            {
                cnt2++;
            }

        }
        if (ok && cnt1 && cnt2) return 1;
    }
    return 0;
}


int main()
{
    for (int i = 0; i < 3; i++)
    {
        string s;
        cin >> s;
        for (int j = 0; j < 3; j++)
        {
            A[j][i] = s[j];
        }        
    }
    int cnt1 = 0;
    int cnt2 = 0;
    
    for (char ch1 = 'A'; ch1 <= 'Z'; ch1++)
    {
        for (char ch2 = ch1; ch2 <= 'Z'; ch2++)
        {
            if (go(ch1, ch2))
            {
              if (ch1 == ch2) cnt1++;
              else cnt2++;  
            }
        }
    }
    cout << cnt1 << "\n" << cnt2 << endl;
}





