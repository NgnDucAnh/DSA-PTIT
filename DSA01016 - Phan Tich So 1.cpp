#include<bits/stdc++.h>
using namespace std;

int n, x[1005];

void result(int m){
	cout << "(";
	for(int i = 1; i < m; i++){
		cout << x[i] << " ";
	}
	cout << x[m] << ") ";
}

void Try(int i, int pre, int sum){
	for(int j = pre; j >=1 ; j--){
		if(sum + j > n) continue;
		x[i] = j;
		if(sum + j == n) result(i);
		else Try(i + 1, j, sum + j);
	}
}

int main(){
	int t; cin >> t;
	while(t--){
		cin >> n;
		Try(1, n, 0);
		cout << endl;
	}
}
