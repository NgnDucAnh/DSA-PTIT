#include<bits/stdc++.h>
using namespace std;

int n, x[1005];

void init(){
	string s; cin >> s;
	n = s.size();
	for(int i = 0; i < n; i++){
		x[i] = s[i] - '0';
	}
}

void result(){
	cout << x[0];
	for(int i = 1; i < n; i++){
		cout << (x[i - 1] ^ x[i]);
	}
	cout << endl;
}

int main(){
	int t; cin >> t;
	while(t--){
		init();
		result();
	}
}
