#include<bits/stdc++.h>
using namespace std;

string s;
int n;
bool ok;

void init(){
	s = string(n, 'A');
	ok = true;
}

void next_ah(){
	int j = n - 1;
	while(j >= 0 && s[j] == 'H'){
		s[j] = 'A';
		j--;
	}
	if(j >= 0) s[j] = 'H';
	else ok = false;
}

bool check(){
	if(s[0] != 'H' || s[n - 1] != 'A') return false;
	for(int i = 1; i < n; i++){
		if(s[i] == 'H' && s[i - 1] == 'H') return false;
	}
	return true;
}


int main(){
	int t; cin >> t;
	while(t--){
		cin >> n;
		init();
		while(ok){
			if(check()) cout << s <<endl;
			next_ah();
		}
	}
}
