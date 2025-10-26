#include <bits/stdc++.h>
using namespace std;

void solve(vector<int> &ve){
	int n, ans = 0; cin >> n;
	auto it = lower_bound(ve.begin(), ve.end() ,n);
	int pos = it - ve.begin();
	while(n>1){
		ans += n/ve[pos];
		n %= ve[pos];
		pos--;
	}
	cout << ans <<"\n";
}

int main(){
	int cnt = 2, dup = 0, ans = 0, T;
	vector <int> ve;
	while(ans < 1000000000){
		ans += cnt+dup;
		ve.emplace_back(ans);
		cnt = cnt+2;
		dup++;
	}
	cin >> T;
	while(T--) solve(ve);
}