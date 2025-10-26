#include <bits/stdc++.h>
using namespace std;
 
void solve(){
	string s,t; cin >> s >> t;
	vector<vector<int>> dp(30);
	int lens = s.size(), lent = t.size();
	for(int i=0;i<lens;i++){
		dp[s[i]-'a'].emplace_back(i);
	}
	int pos = -1, ans = 1;
	for(int i=0;i<lent;i++){
		if(dp[t[i]-'a'].size()==0){
			cout <<-1<<"\n";
			return;
		}
		auto it = upper_bound(dp[t[i]-'a'].begin(),dp[t[i]-'a'].end(),pos);
		(it != dp[t[i]-'a'].end()) ? pos = *it : (pos = -1,ans++,i--);
	}
	cout<< ans<<"\n";
}
 
int main(){
	int T; cin >> T;
	while(T--){
		solve();
	}
}