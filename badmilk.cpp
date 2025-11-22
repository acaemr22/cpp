/*
ID: acaemr23
TASK: badmilk
LANG: C++                 
*/

#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

int main()
{
//    ofstream fout ("badmilk.out");
//    ifstream cin ("badmilk.in");
    int n, m, d, s;
    cin >> n >> m >> d >> s;
    int arr2[s][2];
    int arr1[d][3];
    vector<int> pd;
    for (int i = 0; i < d; i++)
    {
        cin >> arr1[i][0] >> arr1[i][1] >> arr1[i][2];
    }
    for (int i = 0; i < s; i++)
    {
        cin >> arr2[i][0] >> arr2[i][1];
        pd.push_back(arr2[i][0]);
    }
    set<int> mist;
    for (int i = 0; i < s; i++)
    {
        int t = arr2[i][1];
        int p = arr2[i][0];
        if (mist.empty())
        {
            for (int j = 0; j < d && arr1[j][0] == p; j++)
            {
                if (t >= arr1[j][2]) mist.insert(arr1[j][1]);
            }

        }
        else
        {
            set<int> inter;
            set<int> main1 = mist;
            set<int> result;
            for (int j = 0; j < d; j++)
            {
                if (t >= arr1[j][2] && arr1[j][0] == p)
                {
                    inter.insert(arr1[j][1]);
                }
            }
            set_intersection(inter.begin(), inter.end(), main1.begin(), main1.end(), inserter(result, result.end()));
            mist = result;
        }
    }
    for (int i = 0; i < d && find(pd.begin(), pd.end(), arr1[i][0]) == pd.end(); i++)
    {
       if (mist.find(arr1[i][1]) != mist.end())
       {
            pd.push_back(arr1[i][0]);
            set<int> inter2;
            set<int> main2 = mist;
            int p2 = arr1[i][0];
            set<int> result2;
            for (int j = 0; j < d && arr1[j][0] == p2; j++)
            {
               inter2.insert(arr1[j][1]);
            }
            set_intersection(inter2.begin(), inter2.end(), main2.begin(), main2.end(), inserter(result2, result2.end()));
            mist = result2;
        }
    }
    cout << pd.size() << '\n';
}
        
    
    
