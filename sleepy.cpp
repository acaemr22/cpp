#include <fstream>

using namespace std;

ifstream cin("sleepy.in");
ofstream cout("sleepy.out");

int main()
{
    int n;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    
    int i = n-1;
    while (i > 0 && arr[i] > arr[i - 1])
    {
        i--;
    }
    cout << i << endl;
}
