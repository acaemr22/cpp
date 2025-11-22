/*
ID: acaemr23
TASK: paint
LANG: C++                 
*/

#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

int main()
{
    ofstream fout ("paint.out");
    ifstream fin ("paint.in");
    int a, b;
    int c, d;
    fin >> a >> b >> c >> d;
    if (a > d || b < c) b - a + d - c;
    else fout << max(b, d) - min(a, c); 
    return 0;
}
