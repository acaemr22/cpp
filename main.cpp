#include <iostream>

using namespace std;

typedef long long ll;
typedef vector<int> vi;
typedef pair<int, int> pi;

int f(int n) 
{
	if (n == 3) return 1;
	return n+f(f(n-1));
}

int main()
{
	cout << f(5);
	return 0;

}
