#include <bits/stdc++.h>
using namespace std;

#define ll long long

void solve(){
	ll n, x, ans = 0, min = 1e9+1, cnt = 0;
	cin >> n;
	for(int i=0;i<n;i++){
		cin >> x;
		min > abs(x) ? min = abs(x) : 0;
		x < 0 ? cnt++ : 0;
		ans += abs(x);
	}
	if(cnt%2 == 0) cout << ans<<"\n";
	else cout << ans - 2*min <<"\n";
}

int main(){
	int T; cin >> T;
	while(T--) solve();
}