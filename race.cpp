#include <fstream>

using namespace std;

ifstream cin("race.in");
ofstream cout("race.out");

int main()
{
    int k, n;
    
    cin >> k >> n;
    
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        
        int ans = 0;
        int l = 0;
        int r = 0;
        int speed = 0;
        
        while (true)
        {
            speed++;
            l += speed;
            ans++;
            
            if (l + r >= k)
            {
                break;
            }
            
            if (speed >= x)
            {
                r += speed;
                ans++;
                
                if (l + r >= k)
                {
                    break;
                }
                
            }
        }
        
        cout << ans << endl;
        
    }
    
}
