#include <bits/stdc++.h>
using namespace std;
// gái gú phù du, waifu bất diệt

typedef vector<pair<int,int>> vec;

void solve(){
	int n; cin >> n;
	string s,t;
	cin >> s >> t;
	vec ans;
	vector<int> count(26,0);
	for(int i=0;i<n;i++){
		count[s[i]-'a']++;
		count[t[i]-'a']++;
	}
	for(int i=0;i<26;i++){
		if(count[i] % 2 !=0){
			cout <<"No\n";
			return;
		}
	}
	int pos = 0;
	while(pos < n){
		if(s[pos] != t[pos]){
			for(int i=pos+1; i<n; i++){
				if(s[i] == s[pos]){
					ans.emplace_back(make_pair(i+1,pos+1));
					swap(s[i],t[pos]);
					break;
				}
				if(t[i] == s[pos]){
					ans.emplace_back(make_pair(i+1,i+1));
					ans.emplace_back(make_pair(i+1,pos+1));
					swap(s[i],t[i]);
					swap(s[i],t[pos]);
					break;
				}
			}
		}
		pos++;
	}
	cout <<"Yes\n";
	cout << ans.size()<<"\n";
	for(auto x : ans){
		cout << x.first <<" " << x.second<<"\n";
	}
}

int main(){
	int T; cin >> T;
	while(T--) solve();
}