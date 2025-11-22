#include <fstream>
#include <string>
#include <algorithm>

using namespace std;

ifstream cin("buckets.in");
ofstream cout("buckets.out");

int main()
{
    int B[2];
    int L[2];
    int R[2];
    for (int i = 0; i < 10; i++)
    {
        for (int j = 0; j < 10; j++)
        {
            char c;
            cin >> c;
            if (c == 'B')
            {
                B[0] = i;
                B[1] = j;
            }
            else if (c == 'L')
            {
                L[0] = i;
                L[1] = j;
            }
            else if (c == 'R')
            {
                R[0] = i;
                R[1] = j;
            }
        }
    }
    
    int res = 0;
    
    if ((B[0] == L[0] && B[0] == R[0]) || (B[1] == L[1] && B[1] == R[1]))
    {
        if ((B[0] > R[0] && L[0] < R[0]) || (L[0] > R[0] && B[0] < R[0]) || (B[1] > R[1] && L[1] < R[1]) || (L[1] > R[1] && B[1] < R[1]))
        {
            res += 2; 
        }
        res += abs(B[0] - L[0]) + abs(B[1] - L[1]);

    }
    else 
    {
        res += abs(B[0] - L[0]) + abs(B[1] - L[1]);
    }
    cout << res - 1 << endl;
}




