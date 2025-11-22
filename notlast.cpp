#include <fstream>
#include <string>

using namespace std;

ifstream cin("notlast.in");
ofstream cout("notlast.out");

int main()
{
    int Bessie = 0, Elsie = 0, Daisy = 0, Gertie = 0, Annabelle = 0, Maggie = 0, Henrietta = 0;
    int n;
    cin >> n;
    
    for (int i = 0; i < n; i++)
    {
        int vol;
        string cow;
        cin >> cow >> vol;
        
        if (cow == "Bessie") Bessie+=vol;
        else if (cow == "Elsie") Elsie+=vol;
        else if (cow == "Daisy") Daisy+=vol;
        else if (cow == "Gertie") Gertie+=vol;
        else if (cow == "Annabelle") Annabelle+=vol;
        else if (cow == "Maggie") Maggie+=vol;
        else if (cow == "Henrietta") Henrietta+=vol;
    }
    
    int minMilk = 10000;
    
    if (Bessie < minMilk) minMilk = Bessie;
    if (Elsie < minMilk) minMilk = Elsie;
    if (Daisy < minMilk) minMilk = Daisy;
    if (Gertie < minMilk) minMilk = Gertie;
    if (Annabelle < minMilk) minMilk = Annabelle;
    if (Maggie < minMilk) minMilk = Maggie;
    if (Henrietta < minMilk) minMilk = Henrietta;
    
    string res = "";
    int secondMilk = 10000;
    int cnt = 0;
    
    if (Bessie > minMilk)
    {
        if (Bessie < secondMilk)
        {
            res = "Bessie";
            cnt = 1;
            secondMilk = Bessie;
        }
        else if (Bessie == secondMilk) cnt++;
    }
    
    if (Elsie > minMilk)
    {
        if (Elsie < secondMilk)
        {
            res = "Elsie";
            cnt = 1;
            secondMilk = Elsie;
        }
        else if (Elsie == secondMilk) cnt++;
    }

    if (Daisy > minMilk)
    {
        if (Daisy < secondMilk)
        {
            res = "Daisy";
            cnt = 1;
            secondMilk = Daisy;
        }
        else if (Daisy == secondMilk) cnt++;
    }

    if (Gertie > minMilk)
    {
        if (Gertie < secondMilk)
        {
            res = "Gertie";
            cnt = 1;
            secondMilk = Gertie;
        }
        else if (Gertie == secondMilk) cnt++;
    }

    if (Annabelle > minMilk)
    {
        if (Annabelle < secondMilk)
        {
            res = "Annabelle";
            cnt = 1;
            secondMilk = Annabelle;
        }
        else if (Annabelle == secondMilk) cnt++;
    }

    if (Maggie > minMilk)
    {
        if (Maggie < secondMilk)
        {
            res = "Maggie";
            cnt = 1;
            secondMilk = Maggie;
        }
        else if (Maggie == secondMilk) cnt++;
    }

    if (Henrietta > minMilk)
    {
        if (Henrietta < secondMilk)
        {
            res = "Henrietta";
            cnt = 1;
            secondMilk = Henrietta;
        }
        else if (Henrietta == secondMilk) cnt++;
    }
    
    if (cnt == 1) cout << res << endl;
    else cout << "Tie" << endl;
}
    
    
    
    
