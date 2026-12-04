#include<bits/stdc++.h>
using namespace std;

int n, k;
bool ok;
string x;
vector<string> ans;

void init(){
	cin >> n >> k;
	x = string(n, 'A');
	ok = true;
}

void next_bits_string(){
	int i = n - 1;
	while(i >= 0 && x[i] == 'B'){
		x[i] = 'A';
		i--;
	}
	if(i >= 0) x[i] = 'B';
	else ok = false;
}

bool check(){
	int len = 0, cnt = 0;
	for(int i = 0; i < n; i++){
		if(x[i] == 'A') len++;
		else{
			if(len == k) cnt++;
			len = 0;
		}
	}
	if(len == k) cnt++;
	return cnt == 1;
}

void result(){
	for(int i = 0; i < n; i++){
		cout << x[i]; 
	}
	cout << " ";
}
int main(){
	init();
	while(ok){
		if(check()) ans.push_back(x);
		next_bits_string();
	}
	cout << ans.size() << endl;
	for(string s : ans) cout << s << endl;	

}
