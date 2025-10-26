#include <bits/stdc++.h>
using namespace std;

void solve(){
	int fi,en; cin >> fi >> en;
	if(fi == en){
		cout <<"YES\n";
		return;
	}
	queue<int> q;
	q.push(fi);
	while(q.size()>0){
		int x = q.front(), a = x/3, b = x-a;
		q.pop();
		if(2*a == b){
			if(a==en || b==en){
				cout <<"YES\n";
				return;
			}
			if(a>en) q.push(a);
			if(b>en) q.push(b);
		}
	}
	cout <<"NO\n";
}

int main(){
	int T; cin >>T;
	while(T--) solve();
}
