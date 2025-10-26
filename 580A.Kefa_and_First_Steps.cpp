#include <bits/stdc++.h>
using namespace std;

int main(){
	int n; cin >> n;
	vector<int> dp(n);
	for(int i=0;i<n;i++) cin>> dp[i];
	int len = 1,M = 1;
	for(int i=1;i<n;i++){
		if(dp[i]<dp[i-1]){
			M = max(len,M);
			len = 1;
		}else len++;
	}
	cout << max(M,len);
}