#include <bits/stdc++.h>
using namespace std;
// gái gú phù du, waifu bất diệt

void solve(){
	string s,t;
	cin >> s >> t;
	int pos = 0, mod = 0;
	while(pos<s.size() && pos<t.size() && s[pos]==t[pos]){
		pos++;
	}
	mod = pos > 0 ? 1 : 0;
	cout << (pos)+mod + s.size()-pos + t.size()-pos <<endl;
}

int main(){
	int T; cin >> T;
	while(T--) solve();
}