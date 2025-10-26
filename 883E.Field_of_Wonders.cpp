#include <bits/stdc++.h>
using namespace std;

int main(){
	int n,k; cin >> n;
	string s; cin >> s;
	set<char> se;
	map<char,int> cnt;
	for(int i=0;i<n;i++){
		if(s[i] != '*') se.insert(s[i]);
	}
	cin >> k;
	int wr = 0, ans = 0;
	for(int i=0; i<k; i++){
		string t; cin >> t;
		set<char> che;
		for (int i = 0; i < n; i++){
			if(s[i]=='*' && se.count(t[i])==0){
				che.insert(t[i]);
			}else if(s[i]==t[i]){
				continue;
			}else{
				wr++;
				che.clear();
				break;
			}
		}
		for(auto x : che){
			cnt[x]++;
		}
	}
	for(auto x : cnt){
		if(x.second==k-wr) ans++;
	}
	cout << ans;
}