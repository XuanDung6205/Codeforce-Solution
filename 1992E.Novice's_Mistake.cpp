#include <bits/stdc++.h>
using namespace std;
// ---- gái gú phù du ---- waifu bất tử ----> :)

typedef long long ll;

void solve(){
	int n; cin >> n;
	vector<pair<int,int>> p_ans;
	vector<int> num;
	int ans = n;
	while(n > 0){
		num.emplace_back(n%10);
		n/=10;
	}
	n = ans;
	reverse(num.begin(),num.end());
	ans = num[0];
	int x = 10,pos = 1, size_n = num.size();
	while(x--){
		// cout << ans <<endl;
		string r = to_string(ans) ;
		int size = r.size();
		for(int i = 1 ; i <= 10000 ; i++){
			int b = (n*i-ans);
			if(size_n*i-b == size && b>0){
				// cout << i << " " << b <<endl;
				p_ans.emplace_back(make_pair(i,b));
			}
		}
		ans = ans * 10 + num[pos % num.size()];
		pos++;
	}
	cout << p_ans.size()<<"\n";
	for(int i=0;i<p_ans.size();i++){
		cout << p_ans[i].first <<" " << p_ans[i].second<<"\n";
	}
	// cout << 10 * 1262 - 2519 <<endl ;
}

int main(){
	int T; cin >> T;
	while(T--) solve();
}