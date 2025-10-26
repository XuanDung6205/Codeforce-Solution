#include <bits/stdc++.h>
using namespace std;

void solve(){
	string s,t; cin >> s >> t;
	bool ans = true;
	int n = s.size();
	for(int i=1;i<n;i++){
		if(!ans && s[i]==t[i] && s[i]=='0'){
			ans = true;
		}else if(ans && s[i]==t[i] && s[i]=='1'){
			cout <<"YES\n";
			return;
		}else if(s[i]!=t[i]) ans = false;
	}
	ans ? cout <<"YES\n" : cout <<"NO\n";
}

int main(){
	int T; cin >> T;
	while(T--) solve();
}