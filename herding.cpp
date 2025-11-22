#include <fstream>
#include <algorithm>

using namespace std;

ifstream cin("herding.in");
ofstream cout("herding.out");

int main()
{
    int arr[3];
    cin >> arr[0] >> arr[1] >> arr[2];
    sort(arr, arr + 3);
    int mn = 0;
    int mx = 0;
    int x = arr[1] - arr[0];
    int y = arr[2] - arr[1];
    if (x == 2 || y == 2) mn = 1;
    else if (x > 1 || y > 1 ) mn = 2;
    
    mx = max(x, y) - 1;
    cout << mn << endl << mx << endl;
}
