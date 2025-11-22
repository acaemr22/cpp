#include <fstream>
#include <string>
using namespace std;

ifstream cin("cowsignal.in");
ofstream cout("cowsignal.out");

/* int main()
{
    int M, N, K;
    
    cin >> M >> N >> K;
    
    for (int i = 0; i < M; i++)
    {
        string str = "";
        for (int j = 0; j < N; j++)
        {
            char ch;
            cin >> ch;
            for (int k = 0; k < K; k++)
            {
                str.push_back(ch);
            }
        }
        for (int j = 0; j < K; j++)
        {
            cout << str << endl;
        }
    }
}
*/

int main()
{
    int M, N, K;
    
    cin >> M >> N >> K;
    
    char grid[M][N];
    
    for (int i = 0; i < M; i++)
    {
        for (int j = 0; j < N; j++)
        {
            cin >> grid[i][j];
        }
    }
    
    for (int i = 0; i < M*K; i++)
    {
        for (int j = 0; j < N*K; j++)
        {
            cout << grid[i/K][j/K];
        }
        cout << endl;
    }
}
    
 
