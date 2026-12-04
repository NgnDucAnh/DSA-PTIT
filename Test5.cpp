#include<bits/stdc++.h>
using namespace std;

int n, k, x[1005];
bool ok = true;

void init(){
	cin >> n >> k;
	for(int i = 1; i <= n; i++){
		x[i] = i;
	}
	ok = true;
}

void next_comb(){
	int i = k;
	while(i > 0 && x[i] == n - k + i){
		i--;
	}
	if(i > 0){
		x[i]++;
		for(int j = i + 1; j <= k; j++){
			x[j] = x[i] + j - i;
		}
	}
	else{
		ok = false;
	}
}

void result(){
	for(int i = 1; i <= k; i++){
		cout << x[i];
	}
	cout << " ";
}

int main(){
	int t; cin >> t;
	while(t--){
		init();
		while(ok){
			result();
			next_comb();
		}
		cout << endl;
	}
}
