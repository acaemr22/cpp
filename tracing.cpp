#include <fstream>
#include <algorithm>

using namespace std;

ifstream cin("tracing.in");
ofstream cout("tracing.out");

bool compareByTime(int sk1[3], int sk2[3]) 
{ 
    return sk1[0] < sk2[0]; 
}

int main()
{
    int n, t;
    cin >> n >> t;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    int mxK = 0;
    int mnK = 250;
    int tim[t][3];
    for (int i = 0; i < t; i++)
    {
        cin >> tim[t][0] >> tim[t][1] >> tim[t][2];
    }
    
    sort(tim, tim + 3 * t, compareByTime);
}
