#include<bits/stdc++.h>
using namespace std;

int n, x[1005];
bool ok;

void init(){
	sort(x, x + n + 1);
	ok = true;
}

void next_perm(){
	int i = n - 1;
	while(i > 0 && x[i] > x[i + 1]){
		i--;
	}
	if(i > 0){
		int j = n;
		while(x[i] > x[j]){
			j--;
		}
		swap(x[i], x[j]);
		reverse(x + i + 1, x + n + 1);
	}
	else{
		ok = false;
	}
}

void result(){
	for(int i = 1; i <= n; i++){
		cout << x[i] << " ";
	}
	cout << endl;
}

int main(){
	cin >> n;
	for(int i = 1; i <= n; i++){
		cin >> x[i];
	}
	init();
	while(ok){
		result();
		next_perm();
	}
}
