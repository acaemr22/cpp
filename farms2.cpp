#include <iostream>

using namespace std;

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
        
        long long maxD = 0;
        
        for (long long i = 0; i < n; i++)
        {
            for (long long j = i + 1; j < n; j++)
            {
                long long D = 0;
                
                if (((T[i] < T[j] && H[i] <= H[j])
                    || (T[i] > T[j] && H[i] >= H[j]))
                        && A[i] != A[j])
                    D = abs(H[j] - H[i]) / abs(A[i] - A[j]) + 1;
                                
                maxD = max(maxD, D);
            }
        }
                
        for (long long i = 0; i < n; i++)
            H[i] += A[i] * maxD;
        
        long long res = maxD;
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
                res = -1;
                break;
            }
        }

        cout << res << endl;
    }
}
