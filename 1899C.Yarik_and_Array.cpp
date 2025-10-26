#include <bits/stdc++.h>
using namespace std;
// Gái gú phù du, waifu bất diệt !
#define ll long long

void isGood(int &Max, int &sum){
	Max < sum ? Max = sum : 0;
}

void solve(){
	int n, Max = -1001;
	cin >> n;
	vector<int> vec(n), dp(n,0);
	for(int i=0;i<n;i++){
		cin >> vec[i];
	}
	for(int i=0;i<n;i++){
		dp[i] += vec[i];
		if(i-1>=0 && abs(vec[i-1]%2-vec[i]%2)==1){
			if(dp[i-1]>0) dp[i] += dp[i-1];
		}
	}
	for(int i=0;i<n;i++){
		isGood(Max,dp[i]);
	}
	cout << Max <<"\n";
}

int main(){
	int T; cin >> T;
	while(T--) solve();
	return 0;
}