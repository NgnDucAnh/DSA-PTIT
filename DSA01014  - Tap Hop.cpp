#include<bits/stdc++.h>
using namespace std;

int n, k, s, x[1005], cnt;
bool ok;

void init(){
	cnt = 0;
	ok = true;
	for(int i = 1; i <= n; i++){
		x[i] = i;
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
		ok = false;
	}
}

void check(){
	int sum = 0;
	for(int i = 1; i <= k; i++){
		sum += x[i];
	}
	if(sum == s){
		cnt++;
	}
}

void result(){
	cout << cnt << endl;
}

int main(){
	while(cin >> n >> k >> s){
		if(n == 0 && k == 0 && s == 0) break;
		if(k > n) {
			cout << 0 << endl;
			continue;
		}
		init();
		while(ok){
			check();
			next_combination();
		}
		result();
	}
}
