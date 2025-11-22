#include <fstream>
#include <string>
#include <algorithm>

using namespace std;

ifstream cin("traffic.in");
ofstream cout("traffic.out");

int main()
{
    int n;
    cin >> n;
    
    struct Mile {
       string stat;
       int mn;
       int mx;
        };
        
    Mile arr[n];
    
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i].stat >> arr[i].mn >> arr[i].mx;
    }
    
    int init[2] = {0, 1000};
    int fin[2] = {0, 1000};
    
    for(int i = 0; i < n; i++)
    {
        if (arr[i].stat == "on")
        {
            fin[0] += arr[i].mn;
            fin[1] += arr[i].mx;
        }
        else if (arr[i].stat == "off")
        {
            fin[0] -= arr[i].mx;
            fin[1] -= arr[i].mn;
        }
        else
        {
            fin[0] = max(arr[i].mn, fin[0]);
            fin[1] = min(arr[i].mx, fin[1]);
        }
    }
    
    
    for(int i = n -1; i >= 0; i--)
    {
        if (arr[i].stat == "on")
        {
            init[0] -= arr[i].mx;
            init[1] -= arr[i].mn;
        }
        else if (arr[i].stat == "off")
        {
            init[0] += arr[i].mn;
            init[1] += arr[i].mx;

        }
        else
        {
            init[0] = max(arr[i].mn, init[0]);
            init[1] = min(arr[i].mx, init[1]);
        }
    }
    init[0] =  init[0] < 0 ? 0 : init[0];
    fin[0] =  fin[0] < 0 ? 0 : fin[0];
    
    cout << init[0] << ' ' << init[1] << endl;
    cout << fin[0] << ' ' << fin[1] << endl;
}
