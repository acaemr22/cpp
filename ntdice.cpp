#include <iostream>
#include <string>

using namespace std;

int main()
{
    int T;
    cin >> T;
    
    while (T--)
    {
        int f[4];
        int s[4];
        cin >> f[0] >> f[1] >> f[2] >> f[3] >> s[0] >> s[1] >> s[2] >> s[3];
        
        bool res = false;
        
        for (int i = 1; i <= 10 && !res; i++)
        {
            for (int j = 1; j <= 10 && !res; j++)
            {
                for (int k = 1; k <= 10 && !res; k++)
                {
                    for (int l = 1; l <= 10 && !res; l++)
                    {
                        int t[4];
                        t[0] = i;
                        t[1] = j;
                        t[2] = k;
                        t[3] = l;
                        int cntF1 = 0;
                        int cntF2 = 0;
                        int cntS1 = 0;
                        int cntS2 = 0;
                        int cntT1 = 0;
                        int cntT2 = 0;
                        
                        for (int m = 0; m < 4; m++)
                        {
                            for (int n = 0; n < 4; n++)
                            {
                                if (f[m] > t[n])
                                    cntF1++;
                                else if (f[m] < t[n])
                                    cntT1++;
                                
                                if (s[m] > t[n])
                                    cntS1++;
                                else if (s[m] < t[n])
                                    cntT2++;
                                
                                if (s[m] > f[n])
                                    cntS2++;
                                else if (s[m] < f[n])
                                    cntF2++;
                            }
                        }
                        
                        if (((cntF2 > cntS2) && (cntS1 > cntT2) && (cntT1 > cntF1))
                            || ((cntT2 > cntS1) && (cntS2 > cntF2) && (cntF1 > cntT1)))
                            res = true;
                        
                    }
                }
            }
        }
        
        if (res)
            cout << "yes" << endl;
        else
            cout << "no" << endl;
         
    }
}
