#include <iostream>
#include <string>

using namespace std;

int main()
{
    char c;
    cin >> c;
    
    string s1, s2, s3;
    s1 = "qwertyuiop";
    s2 = "asdfghjkl;";
    s3 = "zxcvbnm,./";
    
    string inp;
    cin >> inp;
    int n = inp.size();
    
    for (int i = 0; i < n; i++)
    {
        if (s1.find(inp[i]) != string::npos)
        {
            if (c == 'L') inp[i] = s1[s1.find(inp[i]) + 1];
            else inp[i] = s1[s1.find(inp[i]) - 1];
        }
        else if (s2.find(inp[i]) != string::npos)
        {
            if (c == 'L') inp[i] = s2[s2.find(inp[i]) + 1];
            else inp[i] = s2[s2.find(inp[i]) - 1];
        }
        else if (s3.find(inp[i]) != string::npos)
        {
            if (c == 'L') inp[i] = s3[s3.find(inp[i]) + 1];
            else inp[i] = s3[s3.find(inp[i]) - 1];
        }

    }
    
    cout << inp << endl;
    
}
