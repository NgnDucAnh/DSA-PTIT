#include<bits/stdc++.h>
using namespace std;

int n, x[1005], k;

void init(){
	cin >> n;
	for(int i = 0; i < n; i++){
		x[i] = 0;
	}
}

void next_bits_string(){
	int j = n - 1;
	while(j >= 0 && x[j] == 1){
		x[j] = 0;
		j--;
	}
	if(j >= 0){
		x[j] = 1;
	}
}

void result(){
	cout << x[0];
	for(int i = 1; i < n; i++){
		cout << (x[i - 1] ^ x[i]);
	}
	cout << " ";
}


int main(){
	int t; cin >> t;
	while(t--){
		init();
		for(k = 0; k < (1 << n); k++){
			result();
			next_bits_string();
		}
		cout << endl;
	}
}
