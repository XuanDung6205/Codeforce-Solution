#include <bits/stdc++.h>
using namespace std;

void solve(){
	int n, cnt = 0; cin >> n;
	string s,t; cin >> s >> t;
	for(int i=0;i<n;i++){
		if(s[i]!=t[i]) cnt += 2;
		else{
			if(s[i]=='1'){ // s[i]==t[i]=='1'
				while(i<n && s[i]==t[i] && s[i]=='1') i++;
				if(i<n && s[i]==t[i] && s[i]=='0'){
					cnt += 2;
				}else i--;
			}else{
				if(i+1<n && s[i+1]==t[i+1] && s[i+1]=='1'){
					cnt += 2;
					i++;
				}else cnt++;
			}
		}
	}
	cout << cnt <<"\n";
}

int main(){
	int T; cin >> T;
	while(T--) solve();
}