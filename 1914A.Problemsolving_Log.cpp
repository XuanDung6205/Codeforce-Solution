#include <bits/stdc++.h>
using namespace std;

int main(){
	int T; cin >> T;
	while(T--){
		int n,cnt=0; cin >> n;
		string s; cin >> s;
		map<char,int> mp;
		for(int i=0;i<n;i++){
			mp[s[i]]++;
		}
		for(auto x: mp){
			if(x.second-1>=x.first-'A') cnt++;
		}
		cout<<cnt<<endl;
	}
}