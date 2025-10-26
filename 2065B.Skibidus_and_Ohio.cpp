#include <bits/stdc++.h>
using namespace std;
// ---- gái gú phù du ---- waifu bất tử ----> :)

typedef long long ll;

void solve(){
	string s; cin >> s;
	for(int i=0;i<s.size()-1;i++){
		if(s[i] == s[i+1]){
			cout << "1\n";
			return;
		}
	}
	cout << s.size()<<"\n";
}

int main(){
	int T;
	cin >> T;
	while(T--){
		solve();
	}
}