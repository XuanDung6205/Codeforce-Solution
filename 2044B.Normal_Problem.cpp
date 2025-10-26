#include <bits/stdc++.h>
using namespace std;
// ---- gái gú phù du ---- waifu bất tử ----> :)

typedef long long ll;

void solve(){
	string s, t = "";
	cin >> s;
	for(int i=s.size()-1; i>=0; i--){
		if(s[i] == 'p') t+='q';
		else if(s[i] == 'q') t+='p';
		else t += 'w';
	}
	cout << t <<endl;
}

int main(){
	int T; cin >> T;
	while(T--) solve();
}