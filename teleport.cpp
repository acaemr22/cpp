#include <fstream>

using namespace std;

ifstream cin("teleport.in");
ofstream cout("teleport.out");


int main()
{
    int arr[4];
    cin >> arr[0] >> arr[1] >> arr[2] >> arr[3];
    cout << min(abs(arr[0] - arr[1]), min(abs(arr[0] - arr[2]) + abs(arr[1] - arr[3]), abs(arr[1] - arr[2]) + abs(arr[0] - arr[3]))) << endl;
}
