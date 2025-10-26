#include <bits/stdc++.h>
using namespace std;

int main(){
	int T; cin >> T;
	while(T--){
		int n,cnt=0; cin >> n;
		vector<int> A(n);
		map<int,int> dp;
		for(int i=0;i<n;i++){
			cin >> A[i];
		}
		for(int i=1;i<n;i++){
			if(dp[A[i-1]]>=1) A[i-1]++;
			dp[A[i-1]]++;
		}
		dp[A[n-1]]++;
		if(n-2>=0 && dp[A[n-1]]>1) A[n-1]++;
		dp[A[n-1]]++;
		cout<< dp.size()<<"\n";
	}
}