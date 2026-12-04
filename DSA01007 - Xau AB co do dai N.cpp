#include <bits/stdc++.h>
using namespace std;

int n;
string x;
bool ok;

void init()
{
	cin >> n;
	x = string(n, 'A');
	ok = true;
}

void next_ab()
{
	int i = n - 1;
	while (i >= 0 && x[i] == 'B')
	{
		x[i] = 'A';
		i--;
	}
	if (i >= 0) x[i] = 'B';
	else ok = false;
}

void result()
{
	for (int i = 0; i < n; i++)
	{
		cout << x[i];
	}
	cout << " ";
}

int main()
{
	int t;
	cin >> t;
	while (t--)
	{
		init();
		while(ok){
			result();
			next_ab();
		}
		cout << endl;
	}
}
