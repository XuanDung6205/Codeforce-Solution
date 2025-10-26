#include <bits/stdc++.h>
using namespace std;
// gái gú phù du, waifu bất tử

typedef long long ll;
;
int main(){
	ll N, ans = 0; cin >> N;
	vector<int> allBit;
	map<ll,ll> occ;
	for(int i = 0; i < N; i++){
		string s; cin >> s;
		int bits = 0;
		for(char x : s){
			bits = bits ^ (1<<(x-'a'));
		}
		if(occ[bits] == 0) allBit.emplace_back(bits);
		occ[bits]++;
	}
	int len = allBit.size();
	for(int i=0;i<len;i++){
		ll num_occ = occ[allBit[i]];
		ans += num_occ * (num_occ-1)/2;
		for(int j=i+1;j<len;j++){
			ll val = allBit[i] ^ allBit[j];
			if((val & (val-1)) == 0){
				ans +=  occ[allBit[j]] * num_occ;
			}	
		}
	}
	cout << ans;
}