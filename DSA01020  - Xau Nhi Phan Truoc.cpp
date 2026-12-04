#include<bits/stdc++.h>
using namespace std;

string s;
int n;
bool ok;

void init(){
	cin >> s;
	n = s.size();
	ok = true;
}

void pre_bits_string(){
	int j = n - 1;
	while(j >= 0 && s[j] == '0'){
		s[j] = '1';
		j--;
	}
	if(j >= 0) s[j] = '0';
	else ok = false;
}

int main(){
	int t; cin >> t;
	while(t--){
		init();
		pre_bits_string();
		cout << s << endl;
	}
}
