#include <bits/stdc++.h>
using namespace std;

int main(){
	string s,t; cin >> s>> t;
	int lens = s.size(), lent =t.size();
	map <char,vector<int>> mp;
	for(int i=0;i<lens;i++){
		mp[s[i]].emplace_back(i);
	}
	int ans = 1,pos = -1;
	for(int i=0;i<lent;i++){
		if(mp[t[i]].empty()){
			cout <<-1;
			return 0;
		}else{
			auto it = upper_bound(mp[t[i]].begin(),mp[t[i]].end(),pos);
			if(it!=mp[t[i]].end()) pos = *it;
			else{
				ans++;
				pos=mp[t[i]][0];
			}
		}
	}
	cout << ans;
}