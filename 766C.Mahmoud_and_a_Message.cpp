#include <bits/stdc++.h>
using namespace std;
// ---- gái gú phù du ---- waifu bất tử ----> :)

typedef long long ll;

ll module = 1000000000+7;

int main(){
	int n;
	string s;
	cin >> n >> s;
	vector<int> vec(26), dp(n+1,0);
	dp[n] = 1;
	for(int i=0;i<26;i++){
		cin >> vec[i];
	}
	ll longest = 0;
	for(ll i=n-1;i>=0;i--){
		int MinValue = vec[s[i]-'a'];
		for(ll j=i;j<n;j++){
			MinValue = min(MinValue, vec[s[j]-'a']);
			if(j-i+1 <= MinValue){
				longest = max(longest, j-i+1);
				dp[i] = (dp[i] + dp[j+1]) % module;
			}else{
				break;
			} 
				
		}	
	}
	int cnt = 1, l = 0, minVal = 1001;
	for(int r=0;r<n;r++){
		minVal = min(minVal, vec[s[r]-'a']);
		if(r-l+1 > minVal){
			minVal = vec[s[r]-'a'];
			cnt++;
			l = r;
		}
	}
	cout << dp[0] <<endl;
	cout << longest <<endl;
	cout << cnt<<endl;

}
