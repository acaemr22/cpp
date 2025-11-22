#include <fstream>

using namespace std;

ifstream cin("mixmilk.in");
ofstream cout("mixmilk.out");

int main()
{
    int ar[3][2];
    for (int i = 0; i < 3; i++)
    {
        cin >> ar[i][0] >> ar[i][1];
    }

    for (int i = 0; i < 100; i++)
    {
        if (i % 3 == 0) // 1 -> 2
        {
            int sum = ar[0][1] + ar[1][1];
            if (sum > ar[1][0])
            {
                ar[1][1] = ar[1][0];
                ar[0][1] = sum - ar[1][0];
            }
            else
            {
                ar[1][1] = sum;
                ar[0][1] = 0;
            }
        }
        else if (i % 3 == 1) // 2 -> 3
        {
            int sum = ar[1][1] + ar[2][1];
            if (sum > ar[2][0])
            {
                ar[2][1] = ar[2][0];
                ar[1][1] = sum - ar[2][0];
            }
            else
            {
                ar[2][1] = sum;
                ar[1][1] = 0;
            }
        }
        else
        {
            int sum = ar[2][1] + ar[0][1];
            if (sum > ar[0][0])
            {
                ar[0][1] = ar[0][0];
                ar[2][1] = sum - ar[0][0];
            }
            else
            {
                ar[0][1] = sum;
                ar[2][1] = 0;
            }
        }
    }
    for (int i = 0; i < 3; i++)
    {
        cout << ar[i][1] << endl;
    }
}
