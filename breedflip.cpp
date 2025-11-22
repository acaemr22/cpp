#include <fstream>
#include <string>

using namespace std;

ifstream cin("breedflip.in");
ofstream cout("breedflip.out");

int main()
{
    int n;
    cin >> n;
    string A;
    string B;
    cin >> A >> B;
    int res = 0;
    for (int i = 1; i < n; i++)
    {
        if (A[i - 1] != B[i - 1] && A[i] == B[i])
        {
            res++;
        }
    }
    
    cout << res << endl;
    
}
