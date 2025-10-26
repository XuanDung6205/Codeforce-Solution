#include <bits/stdc++.h>
using namespace std;
// gái gú phù du, waifu bất diệt

bool check(string &s, vector<int> &vec){
	vector<int> pos(26);
	set<char> kitu;
	map<int,char> num_kitu;
	int len = s.size();
	for(int i=0;i<len;i++){
		if(kitu.count(s[i])!=0 && pos[s[i]-'a'] != vec[i]){
			return false;
		}
		else if(num_kitu[vec[i]] != '\0' && num_kitu[vec[i]] != s[i]){
			return false;
		}
		pos[s[i]-'a'] = vec[i];
		kitu.insert(s[i]);
		num_kitu[vec[i]] = s[i];
	}
	return true;
}

void solve(){
	int n,m; cin >> n;
	vector<int> vec(n);
	for(int i=0;i<n;i++){
		cin >> vec[i];
	}
	cin >> m;
	string s;
	while(m--){
		cin >> s;
		if(s.size() != n){
			cout <<"NO\n";
		}else{
			if(check(s,vec)) cout <<"YES\n";
			else cout <<"NO\n";
		}
	}
}

int main(){
	int T; cin >> T;
	while(T--) solve();
}