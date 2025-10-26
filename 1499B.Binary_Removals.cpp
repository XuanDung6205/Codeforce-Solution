#include <bits/stdc++.h>
using namespace std;

void solve(){
	string s; cin >> s;
	int n = s.size();
	bool one = false, zero = false;
	for(int i=0;i<n-1;i++){
		if(s[i]==s[i+1] && s[i]=='0'){
			if(one){
				cout << "NO\n";
				return;
			}
			zero = true;
		}else if(s[i]=='1'&&s[i+1]=='1'){
			one = true;
		}
	}
	cout <<"YES\n";
}

int main(){
	int T; cin >> T;
	while(T--) solve();
}