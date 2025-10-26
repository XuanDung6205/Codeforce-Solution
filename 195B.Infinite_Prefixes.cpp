#include <bits/stdc++.h>
using namespace std;
// ---- gái gú phù du ---- waifu bất tử ----> :)

typedef long long ll;

void solve(){
	ll n,m;
	string s;
	cin >> n >> m >> s;
	int o = 0, z = 0, ans = 0, bal = 0;
	for(int i=0;i<n;i++){
		if(s[i] == '1') o++;
		else z++;
	}
	int total = z - o; 
	for(int i=0;i<n;i++){
		if(total==0 && m==bal){
			cout <<-1<<"\n";
			return;
		}else if(total !=0 && abs(m - bal) % abs(total) == 0 && (m - bal) / total >= 0) {
			ans++;
		}
		s[i] == '0' ? bal++ : bal--;
	}
	cout << ans <<"\n";
}

int main(){
	int T; cin >> T;
	while(T--) solve();	
}