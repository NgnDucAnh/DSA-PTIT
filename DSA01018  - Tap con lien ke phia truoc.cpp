#include<bits/stdc++.h>
using namespace std;

int n, k, m,  x[1005];
bool ok;
vector<int> b;

void init(){
	for(int i = 1; i <= k; i++){
		cin >> x[i];
	}
	
}

void prev_comb(){
	int i = k;
	while(i > 0 && x[i] - x[i - 1] == 1){
		i--;
	}
	if(i > 0){
		x[i]--;
		for(int j = i + 1; j <= k; j++){
			x[j] = n - k + j;
		}
	}
	else{
		for(int i = 1; i <= k; i++){
			x[i] = n - k + i;
		}
	}
}

void result(){
	for(int i = 1; i <= k; i++){
		cout << x[i] << " ";
	}	
	cout << endl;
}

int main(){
	int t; cin >> t;
	while(t--){
		cin >> n >> k;
		init();
		prev_comb();
		result();
	}
}

