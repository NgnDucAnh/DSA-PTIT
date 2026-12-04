#include<bits/stdc++.h>
using namespace std;

int n, x[1005], cnt;
bool print; //0: in ra, 1: dem

void result(int m){
	cout << "(";
	for(int i = 1; i < m; i++){
		cout << x[i] << " ";
	}
	cout << x[m] << ") ";
}

void Try(int i, int pre, int sum){
	for(int j = pre; j >=1 ; j--){
		if(sum + j > n) continue;
		x[i] = j;
		if(sum + j == n) {
			if(print){
				cnt++;
			}
			else{
				result(i);
			}	
		}
		else Try(i + 1, j, sum + j);
	}
}

int main(){
	int t; cin >> t;
	while(t--){
		cin >> n;
		//dem
		cnt = 0;
		print = true;
		Try(1, n, 0);
		cout << cnt << endl;
		// in ra cach
		print = false;
		Try(1, n, 0);
		cout << endl;
	}
}
