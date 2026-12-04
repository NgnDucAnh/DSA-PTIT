#include<bits/stdc++.h>
using namespace std;

int n, k, x[1005], a[1005], cnt = 0;
bool ok;

void init(){
	cin >> n >> k;
	for(int i = 1; i <= n; i++){
		cin >> a[i];
		x[i] = 0;
	}
	ok = true;
}

void next_bits_string(){
	int i = n;
	while(i >= 0 && x[i] == 1){
		x[i] = 0;
		i--;
	}
	if(i > 0) x[i] = 1;
	else ok = false;
}

void result(){
	int sum = 0;
	for(int i = 1; i <= n; i++){
		if(x[i]) sum += a[i];
	}
	if(sum == k){
		cnt++;
		for(int i = 1; i <= n; i++){
			if(x[i]) cout << a[i] << " ";
		}
		cout << endl;
	}
}

int main(){
	init();
	while(ok){
		result();
		next_bits_string();
	}
	cout << cnt;
}
