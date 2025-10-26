#include <bits/stdc++.h>
using namespace std;
// gái gú phù du, waifu bất tử

bool checkPalindrome(string s){
	int l = 0, r = s.size()-1;
	while(l<r){
		if(s[l] != s[r]) return false;
		l++;
		r--;
	}
	return true;
}

void solve(){
	int n; cin >> n;
	bool ans = false;
	string t;
	vector<string> s;
	set<string> same;
	for(int i=0;i<n;i++){
		cin >> t;
		if(same.count(t) == 0){
			if(checkPalindrome(t)) ans = true;
			same.insert(t);
			s.emplace_back(t);
		}
	}
	if(ans){
		cout <<"YES\n";
		return;
	}
	n = s.size();
	for(int i=0;i<n-1;i++){
		for(int j=i+1;j<n;j++){
			if(checkPalindrome(s[i] + s[j])){
				cout <<"YES\n";
				return;
			}
		}
	}
	cout <<"NO\n";
}

int main(){
	int T; cin >> T;
	while(T--) solve();
}