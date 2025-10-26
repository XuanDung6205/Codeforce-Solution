#include <bits/stdc++.h>
using namespace std;
// gái gú phù du, waifu bất tử

void solve(){
	string s; cin >> s;
	int n = s.size(), ans = 0;
	int r = 1;
	for(int i=0;i<n/2;i++){
		int cnt = 0;
		for(int j = 0, pos_r = r; pos_r<n; pos_r++,j++){
			if(s[j] == s[pos_r] || s[j]=='?' || s[pos_r]=='?'){
				cnt++;
			}else cnt = 0;
			if(cnt == r) break;
		}
		if(cnt == r) ans = max(ans,cnt);
		r++;
	}
	cout << ans*2 <<'\n';
}

int main(){
	int T; cin >> T;
	while(T--) solve();
}