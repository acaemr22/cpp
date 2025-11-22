#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main()
{
    int hs[4];
    cin >> hs[0] >> hs[1] >> hs[2] >> hs[3];
    vector<int> els;
    
    for (int i = 0; i < 4; i++) if (count(els.begin(), els.end(), hs[i]) == 0) els.push_back(hs[i]);
    
    int res = 4 - els.size();
    
    cout << res << endl;
}
