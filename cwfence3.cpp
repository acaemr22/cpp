#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

int main()
{
    int n;
    cin >> n;
    
    while (n--)
    {
        int fence[205][205] = {0};
        
        string str;
        cin >> str;
        int size = str.size();
        
        int x = 100;
        int y = 100;
        
        int maxX = x;
        int minX = x;
        int maxY = y;
        int minY = y;
        
        int maxN = 205;
        int minN = 0;
        
        int maxS = 205;
        int minS = 0;
        
        int maxW = 205;
        int minW = 0;
        
        int maxE = 205;
        int minE = 0;
        
        for (int i = 0; i < size; i++)
        {
            if (str[i] == 'E')
            {
                fence[y][x] = 1;
                x++;
                maxX = max(maxX, x);
                maxE = max(maxE, y);
                minE = min(minE, y);
            }
            else if (str[i] == 'W')
            {
                fence[y][x] = 2;
                x--;
                minX = min(minX, x);
                maxW = max(maxW, y);
                minW = min(minW, y);
            }
            else if (str[i] == 'N')
            {
                fence[y][x] = 3;
                y++;
                maxY = max(maxY, y);
                maxN = max(maxN, x);
                minN = min(minN, x);
            }
            else
            {
                fence[y][x] = 4;
                y--;
                minY = min(minY, y);
                maxS = max(maxS, x);
                minS = min(minS, x);
            }
        }
        
        bool nLeft = abs(minN - minX) < abs(minS - minX);
        bool wUp = abs(maxW - maxY) < abs(maxE - maxY);
        
        for (int i = 0; i < 205; i++)
        {
            for (int j = 0; j < 205; j++)
            {
                if (fence[i][j] == 1)
                {
                    if (wUp)
                    {
                        fence[maxY][j] = fence[i][j];
                    }
                    else
                    {
                        fence[minY][j] = fence[i][j];
                    }
                }
                else if (fence[i][j] == 2)
                {
                    if (wUp)
                    {
                        fence[minY][j] = fence[i][j];
                    }
                    else
                    {
                        fence[maxY][j] = fence[i][j];
                    }
                }
                else if (fence[i][j] == 3)
                {
                    if (nLeft)
                    {
                        fence[i][minX] = fence[i][j];
                    }
                    else
                    {
                        fence[i][maxX] = fence[i][j];
                    }
                }
                else if (fence[i][j] == 4)
                {
                    if (nLeft)
                    {
                        fence[maxY][maxX] = fence[i][j];
                    }
                    else
                    {
                        fence[minY][minX] = fence[i][j];
                    }
                }
            }
        }
        
        
    
    }
}






