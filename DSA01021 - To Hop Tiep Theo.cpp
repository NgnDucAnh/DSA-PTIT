#include<bits/stdc++.h>
using namespace std;

int n, k, x[1005];
bool ok;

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



int main(){
	int t; cin >> t;
	while(t--){
		cin >> n >> k;
		bool check[50] = {};
		for(int i = 1; i <= k; i++){
			cin >> x[i];
			check[x[i]] = 1;
		}
		ok = true;
		
		next_combination();
		
		if(!ok){
			cout << k << endl;
			continue;
		}		
		
		int ans = 0;
		for(int i = 1; i <= k; i++){
			if(check[x[i]] == 0) ans++; 
		}
		cout << ans << endl;
	}
}
