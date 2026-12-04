#include<bits/stdc++.h>
using namespace std;

int n,x[1005];

void init(){
	cin >> n;
	for(int i = 1; i <= n; i++){
		cin >> x[i];
	}
}

void next_perm(){
	int j = n - 1;
	while(j > 0 && x[j] > x[j + 1]){
		j--;
	}
	if(j > 0){
		int k = n;
		while(x[j] > x[k]){
			k--;
		}
		swap(x[j], x[k]);
		reverse(x + j + 1, x + n + 1);
	}
	else{
		for(int i = 1; i <= n; i++){
			x[i] = i;
		}
	}
}

void result(){
	for(int i = 1; i <= n; i++){
		cout << x[i] << " ";
	}
	cout << endl;
}

int main(){
	int t; cin >> t;
	while(t--){
		init();
		next_perm();
		result();
	}
}
