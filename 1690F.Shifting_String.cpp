#include <bits/stdc++.h>
using namespace std;
// ---- gái gú phù du ---- waifu bất tử ----> :)

typedef long long ll;

int GCD(ll a, ll b){
	if(a < b){
		swap(a,b);
	}
	while(a%b != 0){
		ll x = a%b;
		a = b;
		b = x;
	}
	return b;
}

ll LCM(ll a, ll b){
	return ((1ll)*a*b) / GCD(a,b);
}

int findCycle(string &t){
	int n = t.size();
	for(int i=0;i<n;i++){
		string x = t.substr(0,i+1);
		bool isCyc = true;
		if(n % (i+1) != 0) continue;
		for(int j = i+1; j<n; j++){
			if(x[j % (i+1)] != t[j]){
				isCyc = false;
				break;
			}
		}
		if(isCyc) return i+1;
	}
	return n;
}

void solve(){
	ll n, ans = 1;
	string s;
	cin >> n >> s;
	vector<int> v(n);
	for(int i=0;i<n;i++){
		cin >> v[i];
		v[i]--;
	}
	vector<bool> check(n, false);
	for(int i=0;i<n;i++){
		if(check[i]) continue;
		string t = "";
		int pos = i;
		while(!check[v[pos]]){
			t += s[pos];
			check[v[pos]] = true;
			pos = v[pos];
		}
		// cout << t <<endl;
		// cout << findCycle(t) <<endl
		ans = LCM(findCycle(t), ans);

	}
	cout << ans <<"\n";
}

int main(){
	int T; cin >> T;
	while(T--){
		solve();
	}
}