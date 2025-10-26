#include <bits/stdc++.h>
using namespace std;

int main(){
	int n,m; cin >> n;
	vector<int> ve(n);
	map<int,int> cnt_num;
	for(int i=0;i<n;i++){
		cin >> ve[i];
		cnt_num[ve[i]]++;
	}
	sort(ve.begin(), ve.end());
	vector <int> dp(ve[n-1]+1,0);
	int cnt = 0, pos = 0;
	// cout << dp[0]<<" ";
	for(int i=1;i<=ve[n-1];i++){
		dp[i] = cnt_num[i]+dp[i-1];
		// cout << dp[i]<<" ";
	}
	cin >> m;
	// cout <<endl;
	while(m--){
		int x; cin >> x;
		if(x > ve[n-1]) cout << n<<"\n";
		else cout << dp[x]<<"\n";
	}
}