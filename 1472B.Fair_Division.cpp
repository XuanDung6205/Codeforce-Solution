#include <bits/stdc++.h>
using namespace std;

int main(){
	int T; cin >> T;
	while(T--){
		int n; cin >> n;
		map<int,int> dp;
		for(int i=0;i<n;i++){
			int candy; cin >> candy;
			dp[candy]++;
		}
		if(dp[1]%2==0 && dp[1]!=0) cout <<"YES\n";
		else if(dp[2]%2==0 && dp[1]%2==0) cout <<"YES\n";
		else cout<<"NO\n";
	}
}