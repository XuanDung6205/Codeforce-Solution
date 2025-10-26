#include <bits/stdc++.h>
using namespace std;
 
void solve(){
	string s; cin >> s;
	int n = s.size();
	string ans = "";
	for(int i=0;i<n;i++){
		if(s[i]=='+') ans+='?';
		else if(s[i]=='-') ans.pop_back();
		else if(s[i]=='1'){
			for(int j = ans.size()-1; j>=0 ;j--){
				if(ans[j]=='1') break;
				else if(ans[j]=='0'){
					cout <<"NO\n";
					return;
				}else ans[j]='1';
				
			}
		}else{
			if(ans[ans.size()-1]=='1' || ans.size()<2){
				cout <<"NO\n";
				return;
			}else ans[ans.size()-1] = '0';
		}
	}
	cout << "YES\n";
}

int main(){
	int T; cin >> T;
	while(T--) solve();
}