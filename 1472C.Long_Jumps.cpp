#include <bits/stdc++.h>
using namespace std;

void solve(){
	int n; cin >> n;
	vector <int> dp(n+1,0);
	int ans = 0, x;
	for(int i=1;i<=n;i++){
		cin >> x;
		dp[i] += x; // kế thừa giá trị cũ
		if(i+x <= n){
			// vị trí tham chiếu tiếp theo
			dp[x+i] = max(dp[i],dp[x+i]);
		}
		ans = max(ans,dp[i]);
	}
	cout << ans <<"\n";
}

int main(){
	int T; cin >> T;
	while(T--) solve();	
}