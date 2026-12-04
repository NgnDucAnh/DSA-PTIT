#include <bits/stdc++.h>
using namespace std;

int n, k, x[1005];
bool ok;

void init()
{
	cin >> n >> k;
	for(int i = 0; i < n; i++){
		x[i] = 0;
	}
	ok = true;
}

void next_bits_string()
{
	int i = n - 1;
	while (i >= 0 && x[i] == 1)
	{
		x[i] = 0;
		i--;
	}
	if (i >= 0) x[i] = 1;
	else ok = false;
}

bool check(){
	int cnt = 0;
	for(int i = 0; i < n; i++){
		cnt += x[i];
	}
	return cnt == k;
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
		while(ok){
			if(check()) result();
			next_bits_string();
		}
	}
}
