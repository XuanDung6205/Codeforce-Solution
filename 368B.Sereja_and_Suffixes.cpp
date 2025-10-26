#include <bits/stdc++.h>
using namespace std;

int main(){
	int n,m;
	cin >> n >> m;
	vector<int> v(n),dp(n,0);
	for(int i=0;i<n;i++){
		cin >> v[i];
	}
	set<int> se;
	for(int i=n-1;i>=0;i--){
		se.insert(v[i]);
		dp[i]=se.size();
	}
	for(int i=0;i<m;i++){
		int pos; cin >> pos;
		cout << dp[pos-1]<<"\n";
	}
}