#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main(){
	int k; cin >> k;
	string s; cin >> s;
	int n = s.size();
	ll ans = 0;
	if(k==0){
		for(int i=0;i<n;i++){
			ll cnt = 1;
			while(i<n && s[i]=='0'){
				ans += cnt;
				cnt++;
				i++;
			}
		}
		cout << ans;
	}else{
		vector<int> dp;
		int cnt0=1,cnt1=0;
		ll a,b;
		for(int i=0;i<n;i++){
			(s[i]=='0') ? cnt0++ :(dp.emplace_back(cnt0),cnt0=1,cnt1++);
			if(cnt1>k){
				a = dp[dp.size()-k-1], b = dp[dp.size()-1];
				ans += a*b;
				cnt1--;
			}
		}
		a = dp[dp.size()-k];
		(cnt1==k) ? ans += a*cnt0 : 0;
		cout << ans;
	}
}