#include <bits/stdc++.h>
using namespace std;

int main(){
	string s; cin >> s;
	int n = s.size();
	vector<int> dp(n,0);
	int cnt = 0;
	for(int i=1;i<n;i++){
		cnt = (s[i]==s[i-1]);
		dp[i] = dp[i-1] + cnt;
	}
	int t; cin >> t;
	while(t--){
		int l,r;
		cin >> l >> r;
		cout << dp[r-1]-dp[l-1]<<"\n";
	}
}