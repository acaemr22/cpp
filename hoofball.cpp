#include <fstream>
#include <algorithm>
#include <vector>

using namespace std;

ifstream cin("hoofball.in");
ofstream cout("hoofball.out");

int main()
{
    int n;
    cin >> n;
    int arr[n];
    
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    
    sort(arr, arr + n);
    
    int in[n] = {0};
    vector<int> to(n, -1);
    in[1] = in[n - 2] = 1;
    to[0] = 1;
    to[n-1] = n - 2;
    
    for (int i = 1; i < n - 1; i++)
    {
        int leftD = arr[i] - arr[i - 1];
        int rightD = arr[i + 1] - arr[i];
        
        if (leftD <= rightD)
        {
            in[i - 1]++;
            to[i] = i - 1;
        }
        else
        {
            in[i + 1]++;
            to[i] = i + 1;
        }
    }
    int res = count(in, in + n, 0);
    for(int i = 0; i < n - 1; i++)
    {
        bool ok = in[i] == 1 && in[i + 1] == 1;
        ok = ok && to[i] == i + 1 && to[i + 1] == i;
        if (ok) res++;
    }
    
    
    cout << res << endl;
    
}
