#include <bits/stdc++.h>
using namespace std;
// ---- gái gú phù du ---- waifu bất tử ----> :)

typedef long long ll;

void createPos(vector<vector<int>> &pos, string &s, int n){
	for(int i=0; i<n; i++){
		pos[s[i]-'a'].emplace_back(i);
	}
}

void createDP(vector<int> &dp, string &s, int n, int k){
	vector<int> kKitu(k,0);
	kKitu[s[n-1]-'a']++;
	int num = 1, val = 0;
	for(int i=n-2;i>=0;i--){
		
		if(num == k){
			dp[i]++;
			num = 0;
			val++;
		}
		if(kKitu[s[i]-'a'] == val){
			num++;
			kKitu[s[i]-'a']++;
		}
		
		dp[i] += dp[i+1];
	}
}

int binarySearch_UpperBound(vector<int> &arr, int key){
	int left = 0, len = arr.size(), right = len-1;
	int mid = left + (right-left)/2;

	while(left <= right){
		mid = left + (right-left)/2;
		if(arr[mid] > key) right = mid-1;
		else left = mid+1;
	}

	if(left < len) return arr[left];
	return -1;
}

void solve(int n, int k, string &s, string &t,vector<vector<int>> &pos, vector<int> &dp){
	int key = -1;
	int lenT = t.size(), res = -1;

	for(int i=0;i<lenT;i++){
		int ans = binarySearch_UpperBound(pos[t[i]-'a'], key);
		if(ans == -1){
			res = 0;
			break;
		}
		else{
			key = ans;
			
		}
	}
	if(res == 0) cout << 0 <<"\n";
	else{
		cout << dp[key]+1<<"\n";
	}
}

int main(){
	ios_base::sync_with_stdio(false);cin.tie(NULL);
	int n,k,q;
	string s;
	cin >> n >> k >> s >> q;
	vector<vector<int>> pos(k);
	vector<int> dp(n,0);
	createPos(pos, s, n);
	createDP(dp, s, n, k);

	while(q--){
		string t; cin >> t;
		solve(n,k,s, t, pos, dp);
	}
}