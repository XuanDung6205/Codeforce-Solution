#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main(){
	int n,m; cin >> n>>m;
	vector<ll> A(n), dp(n,0),rdp(n,0);
	cin >> A[0];
	for(int  i=1;i<n;i++){
		cin >> A[i];
		A[i]<A[i-1] ? dp[i]+=A[i-1]-A[i]+dp[i-1] : dp[i]=dp[i-1];
	}
	for(int i=n-2;i>=0;i--){
		A[i]<A[i+1] ? rdp[i]+=A[i+1]-A[i] + rdp[i+1] : rdp[i]=rdp[i+1];
	}
	while(m--){
		int a,b; cin >> a >> b;
		a < b ? cout<< dp[b-1]-dp[a-1]<<"\n" : cout << rdp[b-1]-rdp[a-1]<<"\n";
	}
}