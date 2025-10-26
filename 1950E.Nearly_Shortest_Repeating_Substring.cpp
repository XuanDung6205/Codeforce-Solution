#include <bits/stdc++.h>
using namespace std;

bool check(string s,int n ,int k){
	map<string,int> mp;
	int pos = 0;
	vector<string> A;
	for(int i=0;i<n/k;i++){
		string t = s.substr(pos,k);
		if(mp[t]==0) A.emplace_back(t);
		mp[t]++;
		if(mp.size()>2) {
			return false;
		}
		pos+=k;
	}
	int dif=0;
	if(mp.size()>1&&mp[A[0]]>1&&mp[A[1]]>1){
		return false;
	}
	for(int i=0;i<k&&mp.size()>1;i++){
		if(A[0][i]!=A[1][i]) dif++;
		if(dif>1) return false;
	}
	return true;
}

int main(){
	int T; cin >> T;
	while(T--){
		int n; cin >> n;
		int ans=n;
		string s; cin >> s;
		for(int i=1;i<=n/2;i++){
			if(n%i==0){
				if(check(s,n,i)){
					ans=i;
					break;
				}
			}
		}
		cout << ans<<"\n";
	}
}