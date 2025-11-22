#include <iostream>
#include <vector>

using namespace std;

int main()
{
    long long t;
    cin >> t;
    
    while (t--)
    {
        long long n;
        cin >> n;
        
        vector<long long> arr(n);
        long long mn = 1000000000;
        for (long long i = 0; i < n; i++)
        {
            cin >> arr[i];
            mn = min(mn, arr[i]);
        }
        
        long long res = -1;
        
        for (long long h = mn; h >= 0 && res < 0; h--)
        {          
            long long cnt = 0;
            auto temp = arr;
            for (long long i = 0; i < n - 1; i++)
            {                
                int diff = temp[i] - h;
                if (diff < 0)
                {
                    cnt = -1;
                    break;
                }
                
                temp[i + 1] -= diff;
                cnt += diff * 2;
            }
            
            if (temp[n - 1] == h)
                res = cnt;
            
        }
        
        cout << res << endl;
    }
}
