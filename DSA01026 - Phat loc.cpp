#include<bits/stdc++.h>
using namespace std;

int n;
string s;
bool ok;

void init(){
	s = string(n, '6');
	ok = true;
}

void next_str(){
	int i = n - 1;
	while(i >= 0 && s[i] == '8'){
		s[i] = '6';
		i--;
	}
	if(i >= 0) s[i] = '8';
	else ok = false;
}

bool check(){
	if(s[0] != '8' || s[n - 1] != '6') return false;
	for(int i = 1; i < n; i++){
		if(s[i] == '8' && s[i - 1] == '8') return false;
	}
	for(int i = 3; i < n; i++){
		if(s[i] == '6' && s[i - 1] == '6' && s[i - 2] == '6' && s[i - 3] == '6') return false;
	}
	return true;
}

int main(){
	cin >> n;
	init();
	while(ok){
		if(check()) cout << s << endl;
		next_str();
	}
}
