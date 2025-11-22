/*
ID: ea517645
TASK: ride
LANG: C++                 
*/

#include <bits/stdc++.h>

using namespace std;

int main() {
//    ofstream fout ("test.out");
//    ifstream fin ("test.in");
    string a, b;
//    fin >> a >> b;
    cin >> a >> b;
    int f = 1;
    int s = 1;
    int fSize = a.size();
    int sSize = b.size();
    for (int i = 0; i < fSize; i++)
    {
        f *= (int) a[i] - 64;
    } 
    f %= 47;
    for (int i = 0; i < sSize; i++)
    {
        s *= (int) b[i] - 64;
    }
    s %= 47;
    
//    f == s ? fout << "GO\n" : fout << "STAY\n";
    f == s ? cout << "GO\n" : cout << "STAY\n";
    return 0;
}
