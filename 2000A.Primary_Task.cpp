#include <bits/stdc++.h>
using namespace std;

void solve(){
	string s; cin >> s;
	int len = s.size();
	if(len <= 2) cout <<"NO\n";
	else if(s[0]!='1' || s[1]!='0') cout <<"NO\n";
	else if(s[2]=='0') cout <<"NO\n";
	else if(s[2]=='1' && len==3) cout <<"NO\n";
	else cout <<"YES\n";
}

int main(){
	int T; cin >> T;
	while(T--) solve();
}