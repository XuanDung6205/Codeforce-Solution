#include <bits/stdc++.h>
using namespace std;

int main(){
	int T; cin >> T;
	while(T--){
		int n,pos = 0,ans = 0; cin >> n;
		string s; cin >> s;
		while(pos<n && s[pos]=='0') pos++;
		for(int i=pos; i<n; i++){
			if(s[i]=='1' && ans%2!=0) ans++;
			else if(s[i]=='0' && ans%2==0) ans++;
		}
		cout << ans<<"\n";
	}	
}