#include<bits/stdc++.h>
using namespace std;

int n,k, x[1005], a[1005];
bool ok;


void init(){
	cin >> n >> k;
	for(int i = 1; i <= k ; i++){
		cin >> x[i];
		a[i] = x[i];
	}
	ok = true;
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

void result(){
	if(!ok){
		cout << k << endl;
		return;
	}
	bool mark[45] = {};
	for(int i = 1; i <= k; i++){
		mark[x[i]] = true;
	}
	int cnt = 0;
	for(int i = 1; i <= k; i++){
		if(!mark[a[i]]) cnt++;
	}
	cout << cnt << endl;
}

int main(){
	int t; cin >> t;
	while(t--){
		init();
		next_combination();
		result();
	}
}
