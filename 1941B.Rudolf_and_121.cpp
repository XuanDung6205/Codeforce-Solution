#include <bits/stdc++.h>
using namespace std;

void solve(){
	int n; cin >> n;
	vector<int> v(n);
	for(int i=0;i<n;i++) cin >> v[i];
	for(int i=1;i<n-1;i++){
		if(v[i-1]==0) continue;
		if(v[i-1]>v[i+1] || v[i]<=v[i-1]){
			cout <<"NO\n";
			return;
		}else{
			v[i+1] -= v[i-1];
			v[i] -= v[i-1]*2;
			v[i-1] = 0;
		}
		if(v[i]<0){
			cout <<"NO\n";
			return;
		}
	}
	for(int i=n-1;i>=0;i--){
		if(v[i]>0){
			cout <<"NO\n";
			return;
		}

	}
	cout <<"YES\n";
}

int main(){
	int T; cin >> T;
	while(T--){
		solve();
	}
}


