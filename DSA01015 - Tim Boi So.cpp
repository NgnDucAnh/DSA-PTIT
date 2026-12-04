#include<bits/stdc++.h>
using namespace std;

int main(){
	int t; cin >> t;
	while(t--){
		long long n; cin >> n;
		queue<long long> q;
		q.push(9);
		while(q.front() % n != 0){
			long long f = q.front();
			q.pop();
			q.push(f * 10);
			q.push(f * 10 + 9);
		}
		cout << q.front() << endl;
	}
}
