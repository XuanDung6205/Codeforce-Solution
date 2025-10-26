#include <bits/stdc++.h>
using namespace std;
// gái gú phù du, waifu bất diệt

void solve(){
	int n; cin >> n;
	vector<int> vec(n);
	for(int i=0;i<n;i++){
		cin >> vec[i];
	}
	int l = 0, r = n-1, ans = 0, m = 0;
	while(r>=0 && vec[r]==vec[n-1]){
		m++;
		r--;
	}
	while(l<r && vec[l]==vec[n-1]) l++;
	while(m < n-l){
		m*=2;
		r-= m/2;
		while(r >=0 && vec[r]==vec[n-1]){
			r--;
			m++;
		}
		ans++;
	}
	cout << ans <<"\n";
}

int main(){
	int T; cin >> T;
	while(T--){
		solve();
	}
	return 0;
}