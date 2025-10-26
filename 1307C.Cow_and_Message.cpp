#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main(){
	string s; cin >> s;
	int n = s.size();
	vector<vector<ll>> dp(26,vector<ll>(26,0));
	map<char,ll> kitu;
	ll M=0;
	for(int i=0;i<n;i++){
		for(int j=0;j<26;j++){
			dp[j][s[i]-'a']+=kitu[j+'a'];
			M = max(M,dp[j][s[i]-'a']);
		}
		kitu[s[i]]++;
		M = max(kitu[s[i]],M);
	}
	cout << M<<"\n";
}