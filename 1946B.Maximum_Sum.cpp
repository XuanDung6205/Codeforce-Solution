#include <bits/stdc++.h>
using namespace std;
// gái gú phù du, waifu bất diệt
#define mod 1000000007
#define ll long long


void solve(){
	ll n,k,Max = 0, S = 0, Sum = 0;
	cin >> n >> k;
	vector<ll> vec(n);
	for(int i=0;i<n;i++){
		cin >> vec[i];
		S += vec[i];	
		Max = max(Max, S);
		if(S < 0) S = 0;
		Sum = (Sum + vec[i]) % mod;
	}
	for(int i=0;i<k;i++){
		Sum = (Sum+Max+mod) % mod;
		Max = (Max*2)%mod;
	}
	cout << Sum<<endl;
}

int main(){
	int T; cin >> T;
	while(T--) solve();
}