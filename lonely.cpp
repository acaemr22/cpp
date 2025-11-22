#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main()
{
    long long n;
    cin >> n;
    
    string s;
    cin >> s;
    
    vector<long long> h;
    vector<long long> g;
    
    int cntH = 0;
    int cntG = 0;

    for (long long i = 0; i < n; i++)
    {
        if (s[i] == 'H')
        {
            if ((long long) h.size() == 0 && cntH != 0)
                h.push_back(cntH);
            else if ((long long) h.size() != 0)
                h.push_back(cntH);
            cntH = 0;
            cntG++;
        }
        else
        {
            if ((long long) g.size() == 0 && cntG != 0)
                g.push_back(cntG);
            else if ((long long) g.size() != 0)
                g.push_back(cntG);
            cntG = 0;
            cntH++;
        }
    }
    
    if (cntH != 0)
        h.push_back(cntH);
    if (cntG != 0)
        g.push_back(cntG);
        
    long long res = 0;
    
    for (long long i = 1; i < (long long) h.size(); i++)
    {
        long long calc;
        if (h[i] == 0 || h[i - 1] == 0) 
            calc = h[i] + h[i - 1] + h[i] * h[i - 1] - 1;
        else
            calc = h[i] + h[i - 1] + h[i] * h[i - 1] - 2;
        res += calc > 0 ? calc : 0;
    }
    
    for (long long i = 1; i < (long long) g.size(); i++)
    {
        long long calc;
        if (g[i] == 0 || g[i - 1] == 0)
            calc = g[i] + g[i - 1] + g[i] * g[i - 1] - 1;
        else
            calc = g[i] + g[i - 1] + g[i] * g[i - 1] - 2;
        res += calc > 0 ? calc : 0;
    }
    
    cout << res << endl;
    
}
