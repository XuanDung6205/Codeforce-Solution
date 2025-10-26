#include <bits/stdc++.h>
using namespace std;

int main(){
	int T; cin >> T;
	while(T--){
		int n,k,m;
		cin >> n>>k>>m;
		string s,t="";
		cin >> s;
		map<char,int> mp;
		int cnt=0;
		map<char,int> tmp;
		for(int i=0;i<m;i++){
			while(tmp.size()!=k && i<m){
				if(s[i]<k+'a'){
					tmp[s[i]]++;
					mp[s[i]]++;
				}
				tmp.size()!=k ? i++ :0;
			}
			if(tmp.size()==k){
				t+=s[i];
				cnt++;
				tmp.clear();
			}
			if(cnt==n) break;
		}
		if(cnt==n) cout <<"YES\n";
		else{
			cout <<"NO\n";
			char kitu;
			for(int i=0;i<k;i++){
				if(tmp[i+'a']==0){
					kitu = i+'a';
					break;
				}
			}
			while(t.size()<n) t+=kitu;
			cout <<t<<"\n";
		} 
	}
}

