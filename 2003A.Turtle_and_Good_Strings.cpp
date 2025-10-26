#include <bits/stdc++.h>
using namespace std;
// ---- gái gú phù du ---- waifu bất tử ----> :)

typedef long long ll;

void solve(){
	int n; cin >> n;
	string s; cin >> s;
	if(s[0] != s[n-1]){
		cout << "YES\n";
	}else cout <<"NO\n";
}

int main(){
	int T; cin >> T;
	while(T--) solve();
}