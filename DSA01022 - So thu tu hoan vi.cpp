#include<bits/stdc++.h>
using namespace std;

int n, x[1005], a[1005];
bool ok;

void init(){
	for(int i = 1; i <= n; i++){
		x[i] = i;
	}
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

bool same(){
	for(int i = 1; i <= n; i++){
		if(a[i] != x[i]) return false;
	}
	return true;
}

int main(){
	int t; cin >> t;
	while(t--){
		cin >> n; 
		for(int i = 1; i <= n; i++){
			cin >> a[i];
		}
		init();//tao cau hinh dau tien
		int ans = 1;
		while(ok == true && same() == false){
			next_perm();
			ans++;
		}
		cout << ans << endl;
	}
}
