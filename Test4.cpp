#include<bits/stdc++.h>
using namespace std;

int n, a[1005];

void init(){
	cin >> n;
	for(int i = 1; i <= n; i++){
		cin >> a[i];
	}
}

void next_perm(){
	int j = n - 1;
	while(j > 0 && a[j] > a[j + 1]){
		j--;
	}
	if(j > 0){
		int k = n;
		while(a[j] > a[k]){
			k--;
		}
		swap(a[j], a[k]);
		reverse(a + j + 1, a + n + 1);
	}
	else{
		for(int i = 1; i <= n; i++){
			a[i] = i;
		}
	}
}

void result(){
	for(int i = 1; i <= n; i++){
		cout << a[i] << " ";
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
