#include<bits/stdc++.h>
using namespace std;

int n,k, x[1005];

void init(){
	cin >> n >> k;
	for(int i = 1; i <= k ; i++){
		cin >> x[i];
	}
}

void next_combination(){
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
		for(int j = 1; j <= k; j++){
			x[j] = j;
		}
	}
}

void result(){
	for(int i = 1; i <= k; i++){
		cout << x[i] << " ";
	}
	cout << endl;
}

int main(){
	int t; cin >> t;
	while(t--){
		init();
		next_combination();
		result();
	}
}
