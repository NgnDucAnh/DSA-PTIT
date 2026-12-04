#include<bits/stdc++.h>
using namespace std;

int n, k, x[1005], a[1005];
bool ok;

void init(){
	for(int i = 1; i <= k; i++){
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

bool check(){
	for(int i = 2; i <= k; i++){
		if(a[x[i]] <= a[x[i - 1]]) return false;
	}
	return true;
}

int main(){
	cin >> n >> k;
	for(int i = 1; i <= n; i++){
		cin >>a[i];
	}
	init();
	int cnt = 0;
	while(ok){
		if(check()) cnt++;
		next_comb();
	}
	cout << cnt << endl;
}
