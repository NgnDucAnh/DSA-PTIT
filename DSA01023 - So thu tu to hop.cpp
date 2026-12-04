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

bool same(){
	for(int i = 1; i <= k; i++){
		if(a[i] != x[i]) return false;
	}
	return true;
}

int main(){
	int t; cin >> t;
	while(t--){
		cin >> n >> k; 
		for(int i = 1; i <= k; i++){
			cin >> a[i];
		}
		init();//tao cau hinh dau tien
		int ans = 1;
		while(ok == true && same() == false){
			next_comb();
			ans++;
		}
		cout << ans << endl;
	}
}
