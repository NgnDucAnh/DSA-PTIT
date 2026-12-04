#include<bits/stdc++.h>
using namespace std;

int n, id; 
char x[1005];
bool ok = true;

void init(){
	string s; 
	cin >> id >> s;
	n = s.size();
	for(int i = 1; i <= n; i++){
		x[i] = s[i - 1];
	}
}

void next_perv(){
	int j = n - 1;
	while(j > 0 && x[j] >= x[j + 1]){
		j--;
	}
	if(j > 0){
		int k = n;
		while(x[j] >= x[k]){
			k--;
		}
		swap(x[j], x[k]);
		reverse(x + j + 1, x + n + 1);
		ok = true;
	}
	else{
		ok = false;
	}
}

void result(){
	cout << id << " ";
	if(!ok){
		cout << "BIGGEST";
	}
	else{
		for(int i = 1; i <= n; i++){
			cout << x[i];
		}
	}
	cout << endl;
}


int main(){
	int t; cin >> t;
	while(t--){
		init();
		next_perv();
		result();
	}
}
