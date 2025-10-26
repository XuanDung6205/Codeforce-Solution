#include <bits/stdc++.h>
using namespace std;
// gái gú phù du, waifu bất diệt

typedef vector<vector<int>> vec;
string s;
int n;

void find_maxLenght(char k, vector<int> &x, int m){
	int l = 0, r = 0, Max = 0, cnt = 0;
	int Max_ans = m;
	while(r < n){
		if(s[r++] != k){
			cnt++;
			if(cnt > m){
				Max_ans = max(Max,Max_ans);
				while(l<n && s[l] == k){
					Max--;
					l++;
				}
				cnt--;
				l++;
			}else Max++;
		}else Max++;
	}
	Max_ans = max(Max,Max_ans);
	x[m] = Max_ans;
}

void createDP_Array(vec &dp){
	vector<int> mark(26,0);
	for(int i=0;i<n;i++){
		if(mark[s[i]-'a'] == 0){
			for(int j=1;j<=n;j++){
				if(dp[s[i]-'a'][j-1] == n){
					dp[s[i]-'a'][j] = n;
				}else{
					find_maxLenght(s[i],dp[s[i]-'a'],j);
				}
			}
			mark[s[i]-'a'] = 1;
		}
	}
}

int main(){
	int q,x;
	char k;
	cin >> n >> s >> q;
	vec dp(26,vector<int>(n+1,0));
	createDP_Array(dp);
	while(q--){
		cin >> x >> k;
		if(dp[k-'a'][x] != 0)
			cout << dp[k-'a'][x]<<"\n";
		else
			cout << x <<'\n';
	}
}