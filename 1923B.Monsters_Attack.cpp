#include <bits/stdc++.h>
using namespace std;
// gái gú phù du, waifu bất diệt

#define ll long long

void solve(){
	int n,k; cin >> n >> k;
	vector<int> hp(n),pos(n);
	vector<int> pos_chung(n+1,0);
	for(int i=0;i<n;i++){
		cin >> hp[i];
	}
	for(int i=0;i<n;i++){
		cin >> pos[i];
		pos_chung[abs(pos[i])] += hp[i];
	}
	ll left = 0;
	for(int i=1;i<=n;i++){
		left += k - pos_chung[i];
		if(left < 0){
			cout <<"NO\n";
			return ;
		}
	}
	cout <<"YES\n";
}

int main(){
	int T; cin >> T;
	while(T--) solve();
}