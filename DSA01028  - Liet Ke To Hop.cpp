#include<bits/stdc++.h>
using namespace std;

int n, k, m,  x[1005];
bool ok;
vector<int> b;

void init(){
	for(int i = 1; i <= k; i++){
		x[i] = i;
	}
	ok = true;
}

void next_comb(){
	int i = k;
	while(i > 0 && x[i] == m - k + i){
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

void result(){
	for(int i = 1; i <= k; i++){
		cout << b[x[i] - 1] << " ";
	}	
	cout << endl;
}

int main(){
	cin >> n >> k;
	set<int> se;
	for(int i = 1; i <= n; i++){
		int v; cin >> v;
		se.insert(v);
	}
	for(int v : se) b.push_back(v);
	m = b.size();
	
	init();
	while(ok){
		result();
		next_comb();
	}
}
