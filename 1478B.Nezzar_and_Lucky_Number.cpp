#include <bits/stdc++.h>
using namespace std;
// gái gú phù du, waifu bất diệt

bool check(int x, int k){
	while(x > 0){
		if(x%10 == k) return true;
		x/=10;
	}
	return false;
}

void solve(){
	int n,k; cin >> n >> k;
	while(n--){
		bool flag = true;
		int x; cin >> x;
		while(x > 0){
			if(check(x,k)){
				cout << "YES\n";
				flag = false;
				break;
			}
			x-=k;
		}
		if(flag)
			cout << "NO\n";
	}
}

int main(){
	int T; cin >> T;
	while(T--) solve();	
}