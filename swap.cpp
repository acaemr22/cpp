#include <fstream>
#include <vector>
#include <algorithm>

using namespace std;

ifstream cin("swap.in");
ofstream cout("swap.out");

int main()
{
    int n, k;
    cin >> n >> k;
    int b1, b2, a1, a2;
    cin >> a1 >> a2 >> b1 >> b2;
    
    vector<vector<int>> vec;
    
    int arr[n + 1];
    for (int i = 1; i <= n; i++)
        arr[i] = i;
    
    int lenA = a2 - a1 + 1;
    int lenB = b2 - b1 + 1;
    
    for (int i = 0; i < lenA / 2; i++) 
        swap(arr[a1 + i], arr[a2 - i]);
        
    for (int i = 0; i < lenB / 2; i++)
        swap(arr[b1 + i], arr[b2 - i]);
    
    vector<int> marked(n + 1, 0);
    
    
    for (int i = 1; i < n + 1; i++)
    {
        vector<int> cycle;
        if (marked[i] == 0)
        {
            int j = i;
            while (true)
            {
                cycle.push_back(j);
                marked[j] = 1;
                if (count(cycle.begin(), cycle.end(), arr[j]) == 0)
                    j = arr[j];
                else
                    break;
            }
            vec.push_back(cycle);
        }
    }
    
    for (int i = 1; i < n + 1; i++)
    {
        for (int j = 0; j < (int) vec.size(); j++)
        {
            if (count(vec[j].begin(), vec[j].end(), i) == 1)
            {
                auto it = find(vec[j].begin(), vec[j].end(), i);
                int ind = it - vec[j].begin();
                int ind2 = (ind + k % vec[j].size()) % vec[j].size();
                cout << vec[j][ind2] << endl;
            }
        }
    }
    
}
