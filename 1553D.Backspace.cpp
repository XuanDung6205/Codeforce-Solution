#include <bits/stdc++.h>
using namespace std;
 
int main(){
	int T; cin >> T;
	while(T--){
		string s,t;
		cin >> s >> t;
		int lens = s.size(), lent = t.size();
		if(lens < lent) cout <<"NO\n";
		else{
			int i=lens-1, pos=lent-1, vis=0;
			for(i ; i>=0 ; i-=2){
				if(s[i]==t[pos]){
					pos--;
					vis =1;
					break;
				}
			}
			if(!vis){
				cout <<"NO\n";
				continue;
			}
			while(s[i-1]==t[pos]&&i-1>=0&&pos>=0){
				i--; pos--;
			}
			if(pos<0){
				cout<<"YES\n";
				continue;
			}else{
				i-=3;
				while(i>=0&&pos>=0){
					if(s[i]==t[pos]){
						while(s[i]==t[pos]){
							i--; pos--;
						}
					}
					i-=2;
				}
				if(pos<0) cout <<"YES\n";
				else cout <<"NO\n";
			}
		}
	}
}