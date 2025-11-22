#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main()
{
    vector<char> cs;
    
    char c = ' ';
    
    while (c != '}')
    {
        cin >> c;
        
        if (c >= 'a' && c <= 'z' && count(cs.begin(), cs.end(), c) == 0) cs.push_back(c);
    }
    
    cout << cs.size() << endl;
    
}
