#include <bits/stdc++.h>
using namespace std;

int main(){
	int T; cin >> T;
	while(T--){
		int n,k; cin>>n>>k;
		string s,t;
		cin >> s>>t;
		int ans=1;
		map<char,int> ss,st;
		set<char> kitu;
		if(n<=k){
			for(int i=0;i<n;i++){
				if(s[i]!=t[i]){
					ans=0; break;
				}
			}
			ans ? cout <<"YES\n": cout <<"NO\n";
		}else if(n>=2*k){
			for(int i=0;i<n;i++){
				ss[s[i]]++;
				st[t[i]]++;
				kitu.insert(s[i]);
				kitu.insert(t[i]);
			}
			for(auto x : kitu){
				if(ss[x]!=st[x]){
					ans=0;
					break;
				}
			}
			ans ? cout << "YES\n" : cout<<"NO\n";
		}else{
			int l=n-k,i=0,j=n-1;
			while(i<l){
				ss[s[i]]++;
				st[t[i]]++;
				kitu.insert(s[i]);
				kitu.insert(t[i++]);
			}
			while(j>=k){
				ss[s[j]]++;
				st[t[j]]++;
				kitu.insert(s[j]);
				kitu.insert(t[j--]);
			}
			for(auto x : kitu){
				if(ss[x]!=st[x]){
					ans=0;
					break;
				}
			}
			if(!ans) cout <<"NO\n";
			else{
				for(int i=n-k;i<n-(n-k);i++){
					if(s[i]!=t[i]){
						ans=0; break;
					}
				}
				ans ? cout <<"YES\n": cout<<"NO\n";
			}
		}
	}
}