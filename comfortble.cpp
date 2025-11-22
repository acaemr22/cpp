#include <iostream>

using namespace std;

int main()
{
    int pasture[1001][1001];
    for (int i = 0; i < 10001; i++)
    {
        for (int j = 0; j < 10001; j++)
            pasture[i][j] = i + j;
    }
    
    cout << pasture[0][0] << endl;
}
