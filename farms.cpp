#include <iostream>

using namespace std;

const long long MAXD = 1000000 + 5;

int main()
{
    long long t;
    cin >> t;
    
    while (t--)
    {
        long long n;
        cin >> n;
            
        long long H[n], A[n], T[n];
        
        for (long long i = 0; i < n; i++)
            cin >> H[i];
        
        for (long long i = 0; i < n; i++)
            cin >> A[i];
            
        for (long long i = 0; i < n; i++)
            cin >> T[i];

        long long D = 0;
        
        while (D <= MAXD)
        {
            bool ok = true;
            
            for (long long i = 0; i < n; i++)
            {
                long long cnt = 0;
                for (long long j = 0; j < n; j++)
                {
                    if (H[j] > H[i])
                        cnt++;
                }
                
                if (cnt != T[i])
                {
                    ok = false;
                    break;
                }
            }
            
            if (ok)
                break;
            
            for (long long i = 0; i < n; i++)
                H[i] += A[i];
            
            D++;
        }
        

        if (D <= MAXD)
            cout << D << endl;
        else
            cout << -1 << endl;
        
        
    }
}
