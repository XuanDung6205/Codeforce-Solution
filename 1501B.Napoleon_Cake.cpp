#include <bits/stdc++.h>
using namespace std;

int main(){
	int T; cin >> T;
	while(T--){
		int n; cin >> n;
		vector<int> A(n),ans(n,0);
		for(int i=0;i<n;i++) cin >> A[i];
		int M = 0;
		for(int i=n-1;i>=0;i--){
			M < A[i] ? (M=A[i]) : 0;
			(M>=A[i]&&M>0) ? (ans[i]=1,M--) : 0;
		}
		for(int i=0;i<n;i++) cout << ans[i]<<" ";
		cout << endl;
	}
}