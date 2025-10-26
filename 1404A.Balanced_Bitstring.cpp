#include <bits/stdc++.h>
using namespace std;

int main(){
	int T; cin >> T;
	while(T--){
		int n,k; cin >> n >> k;
		string s; cin >> s;
		string t(k,'?');
		int cnt1=0,cnt0=0,cntm=k,True = 1;
		for(int i=0;i<n;i++){
		 	int pos =0,res=1;
			while(pos < k){	
				if(t[pos] != s[i] && t[pos] != '?' && s[i]!='?'){
					res=0;
					break;
				}else if(t[pos] != s[i] && t[pos] == '?'){
					if(s[i]=='1') cnt1++,cntm--;
					else if(s[i]=='0') cnt0++,cntm--; 
					t[pos] = s[i];
				}
		 		pos++; i++;
		 		if(i>=n) break;
		 	}
		 	i--;
			if(!res){
				True = 0;
				break;
			}
		}
		if(!True || cnt1>k/2 || cnt0>k/2) cout << "NO\n";
		else cout << "YES\n";
	}
}
