#include<bits/stdc++.h>
using namespace std;

int n, x[1005], b[1005];//ma luu xau nhi phan

void init(){
	string s; cin >> s;
	n = s.size();
	for(int i = 0; i < n; i++){
		x[i] = s[i] - '0';
	}
}

void gray_to_binary(){
	b[0] = x[0];
	for(int i = 1; i < n; i++){
		b[i] = b[i - 1] ^ x[i];
	}
}

void result(){
	for(int i = 0; i < n; i++){
		cout << b[i];
	}
	cout << endl;
}


int main(){
	int t; cin >> t;
	while(t--){
		init();
		gray_to_binary();
		result();
	}
}
