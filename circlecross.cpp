#include <fstream>
#include <algorithm>
#include <string>

using namespace std;

ifstream cin("circlecross.in");
ofstream cout("circlecross.out");

int main()
{
    string str;
    cin >> str;
    
    int cnt = 0;
    
    for (char ch1 = 'A'; ch1 <= 'Z'; ch1++)
    {
        for (char ch2 = ch1 + 1; ch2 <= 'Z'; ch2++)
        {
            int x1 = str.find(ch1);
            int x2 = str.find(ch1, x1 + 1);
            int y1 = str.find(ch2);
            int y2 = str.find(ch2, y1 + 1);
            
            bool a = (x1 > y1 && x1 < y2); 
            bool b = (x2 > y1 && x2 < y2);
            cnt += a^b;
        }
    }
    cout << cnt << endl;
}
