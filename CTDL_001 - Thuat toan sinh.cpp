#include<bits/stdc++.h>
using namespace std;

int n,x[100];
bool ok;

void init(){
	cin >> n;
	for(int i = 0; i < n; i++){
		x[i] = 0;
	}
	ok = true;
}

bool check(){
	for(int i = 0; i < n / 2; i++){
		if(x[i] != x[n - i - 1]){
			return false;
		}
	}
	return true;
}

void next_bits_string(){
	int i = n - 1;
	while(i >= 0 && x[i] == 1){
		x[i] = 0;
		i--;
	}
	if(i >= 0) x[i] = 1;
	else ok = false;
}

void result(){
	if(check()){
		for(int i = 0; i < n; i++){
			cout << x[i] << " ";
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
}
