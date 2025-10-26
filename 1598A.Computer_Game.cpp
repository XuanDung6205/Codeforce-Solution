#include <bits/stdc++.h>
using namespace std;

int main(){
	int T; cin >> T;
	while(T--){
		int n; cin >> n;
		string s,t;
		cin >> s >> t;
		bool ans = true;
		for(int i=0;i<n;i++){
			if(s[i]!='0' and t[i]!='0'){
				ans = false; break;
			}
		}
		if(ans) cout <<"YES\n";
		else cout <<"NO\n";
	}
}