#include <bits/stdc++.h>
using namespace std;

void solve(){
	int n,k; cin >> n >> k;
	string s; cin >> s;
	vector<int> r1(n+1,n),l0(n+1,-1);
	for(int i=0;i<n;i++){
		s[i]=='0' ? l0[i]=i :0;
		s[i]!='0'&&i>0 ? l0[i]=l0[i-1]:0;
	}
	for(int i=n-1;i>=0;i--){
		s[i]=='1' ? r1[i]=i : 0;
		s[i]!='1'&&i<n-1 ? r1[i]=r1[i+1] : 0;
	}
	set<pair<int,int>> se;
	while(k--){
		int l,r; cin >> l >> r;
		if(r1[l-1]>l0[r-1] || l==r){
			se.insert({-1,-1});
		}else{
			se.insert({r1[l-1],l0[r-1]});
		}
	}
	cout << se.size()<<"\n";
}

int main(){
	int T; cin >> T;
	while(T--) solve();
}