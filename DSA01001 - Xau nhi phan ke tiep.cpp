#include <bits/stdc++.h>
using namespace std;

int n, x[1005];

void init()
{
	string s;
	cin >> s;
	n = s.size();
	for (int i = 0; i < n; i++)
	{
		x[i] = s[i] - '0';
	}
}

void next_bits_string()
{
	int i = n - 1;
	while (i >= 0 && x[i] == 1)
	{
		x[i] = 0;
		i--;
	}
	if (i >= 0)
		x[i] = 1;
}

void result()
{
	for (int i = 0; i < n; i++)
	{
		cout << x[i];
	}
	cout << endl;
}

int main()
{
	int t;
	cin >> t;
	while (t--)
	{
		init();
		next_bits_string();
		result();
	}
}