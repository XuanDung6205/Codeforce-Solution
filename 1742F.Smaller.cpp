#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main(){
	int T; cin >> T;
	while(T--){
		int q; cin >> q;
		ll lens=1,lent=1,ans=0,tmp=1;
		while(q--){
			int type,x; cin >> type >> x;
			string k; cin >> k;
			ll len = k.size();
			if(ans) cout <<"YES\n";
			else if(type==2){
				for(int i=0;i<len;i++){
					if(k[i]>'a'){
						ans=1; break;
					}
				}
				lent+=len*x;
				if(ans) cout <<"YES\n";
				else if(lens < lent && tmp) cout << "YES\n";
				else cout <<"NO\n";
			}else{
				for(int i=0;i<len;i++){
					if(k[i]>'a'){
						tmp=0; break;
					}
				}
				lens+=len*x;
				if(!tmp) cout <<"NO\n";
				else if(lens < lent) cout <<"YES\n";
				else cout <<"NO\n";
			}
		}
	}
}