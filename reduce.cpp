#include <fstream>
 
using namespace std;

ifstream cin("reduce.in");
ofstream cout("reduce.out");

int main()
{
    int n;
    cin >> n;
    
    int x[n], y[n];
    int b = 40000;

    
    int minX = b;
    int minY = b;
    int maxX = 1;
    int maxY = 1;
    
    for (int i  = 0; i < n; i++)
    {
        cin >> x[i] >> y[i];
        minX = min(minX, x[i]);
        minY = min(minY, y[i]);
        maxX = max(maxX, x[i]);
        maxY = max(maxY, y[i]);
    }
    
    
    int res = b * b;
    
    for(int i = 0; i < n; i++)
    {
        if(x[i] == minX)
        {
            int cnt = 0, minXX = b, minYY = b, maxYY = 1, maxXX = 1;
            for (int j = 0; j < n; j++)
            {
                if(i != j) //if(x[j] > minX) 
                {
                    cnt++;
                    maxXX = max(maxXX, x[j]);
                    minXX = min(minXX, x[j]);
                    minYY = min(minYY, y[j]);
                    maxYY = max(maxYY, y[j]);
                }
            }
            
            if(cnt == n - 1)
            {
                int area = (maxXX - minXX) * (maxYY - minYY);
                res = min(area, res);
            }
        }
        
        if(x[i] == maxX)
        {
            int cnt = 0, minXX = b, minYY = b, maxYY = 1, maxXX = 1;
            for (int j = 0; j < n; j++)
            {
                if(i != j) //if(x[j] < maxX) 
                {
                    cnt++;
                    maxXX = max(maxXX, x[j]);
                    minXX = min(minXX, x[j]);
                    minYY = min(minYY, y[j]);
                    maxYY = max(maxYY, y[j]);
                }
            }
            
            if(cnt == n - 1)
            {
                int area = (maxXX - minXX) * (maxYY - minYY);
                res = min(area, res);
            }
        }

        if(y[i] == minY)
        {
            int cnt = 0, minXX = b, minYY = b, maxYY = 1, maxXX = 1;
            for (int j = 0; j < n; j++)
            {
                if(i != j) //if(y[j] > minY) 
                {
                    cnt++;
                    maxXX = max(maxXX, x[j]);
                    minXX = min(minXX, x[j]);
                    minYY = min(minYY, y[j]);
                    maxYY = max(maxYY, y[j]);
                }
            }
            
            if(cnt == n - 1)
            {
                int area = (maxXX - minXX) * (maxYY - minYY);
                res = min(area, res);
            }
        }
        
        if(y[i] == maxY)
        {
            int cnt = 0, minXX = b, minYY = b, maxYY = 1, maxXX = 1;
            for (int j = 0; j < n; j++)
            {
                if(i != j) //if(y[j] < maxY) 
                {
                    cnt++;
                    maxXX = max(maxXX, x[j]);
                    minXX = min(minXX, x[j]);
                    minYY = min(minYY, y[j]);
                    maxYY = max(maxYY, y[j]);
                }
            }
            
            if(cnt == n - 1)
            {
                int area = (maxXX - minXX) * (maxYY - minYY);
                res = min(area, res);
            }
        }
    }
    cout << res << endl;
}
