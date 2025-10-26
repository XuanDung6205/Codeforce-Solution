#include <bits/stdc++.h>
using namespace std;
// gái gú phù du, waifu bất tử

void solve(){
	int n, cnt = 0;
	string s, t; cin >> n >> s >> t;
	set<pair<char,char>> vis;
	vector<set<char>> v(20);
	for(int i=0;i<n;i++){
		pair<char,char> p = make_pair(s[i],t[i]);
		if(s[i] > t[i]){
			cout <<"-1\n";
			return;
		}else if(vis.count(p) == 0 && s[i] != t[i]){
			vis.insert(p);
			int p1 = -1, p2 = -1;
			bool w = false;
			for(int j=0;j<20;j++){
				if(v[j].count(s[i]) == 1){
					p1 = j;
				}
				if(v[j].count(t[i]) == 1){
					p2 = j;
				}
				if(p1 == p2 && p1 != -1){
					w = true;
					break;
				}
			}
			if(w){
				continue;
			}
			if(p1 != -1 && p2 != -1){
				v[p1].insert(v[p2].begin(), v[p2].end());
				v[p2].clear();
			}else if(p1 != -1){
				v[p1].insert(t[i]);
				v[p1].insert(v[t[i]-'a'].begin(), v[t[i]-'a'].end());
				v[t[i]-'a'].clear();
			}else if(p2 != -1){
				v[p2].insert(s[i]);
				v[p2].insert(v[s[i]-'a'].begin(), v[s[i]-'a'].end());
				v[s[i]-'a'].clear();
			}else{
				v[s[i]-'a'].insert(s[i]);
				v[s[i]-'a'].insert(t[i]);
			}
		}
	}
	for(int i=0;i<20;i++){
		if(v[i].size() > 0)
			cnt += v[i].size()-1;
	}
	cout << cnt<<"\n";
}

int main(){
	int T; cin >> T;
	while(T--) solve();
}