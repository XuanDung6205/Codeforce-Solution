#include <bits/stdc++.h>
using namespace std;
// gái gú phù du, waifu bất tử

void solve(){
	int n,m;
	string s;
	cin >> n >> m >> s;
	vector<int> dp(n+1,0);
	for(int i=1;i<=n;i++){
		dp[i] = s[i-1]=='-' ? dp[i-1]-1 : dp[i-1]+1;
	}
	// (min, max)
	vector<pair<int,int>> pre(n+1, make_pair(0,0)), suf(n+1, make_pair(0,0));
	int x = 0;
	// prefix
	for(int i=1;i<=n;i++){
		s[i-1] == '-' ? x-- : x++;
		pre[i] = make_pair(min(pre[i-1].first, x), max(pre[i-1].second,x));
	}

	// suffix
	for(int i=n-1;i>=0;i--){
		int d = s[i] == '-' ? -1 : 1;
		if(suf[i+1].first == 0 && suf[i+1].second == 0){
			if(d == -1){
				suf[i].first += d;
			}else{
				suf[i].second += d;
			}
		}else if(d == -1){
			if(suf[i+1].second != 0){
				suf[i].second = suf[i+1].second-1;
			}
			suf[i].first = suf[i+1].first-1;
		}else{
			if(suf[i+1].first != 0){
				suf[i].first = suf[i+1].first+1;
			}
			suf[i].second = suf[i+1].second+1;
		}
	}

	// query
	while(m--){
		int l,r; cin >> l >> r;
		int left = max(pre[l-1].second , dp[l-1] + suf[r].second);
		int right = min(pre[l-1].first, dp[l-1] + suf[r].first);
		cout << left - right + 1 <<"\n";
	}
}

int main(){
	int T; cin >> T;
	while(T--) solve();	
}