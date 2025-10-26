#include <bits/stdc++.h>
using namespace std;
// gái gú phù du, waifu bất diệt

void solve(){
	string s,t;
	cin >> s >> t;
	int pos_t = 0, lens = s.size();
	for(int i=0;i<lens;i++){
		if(pos_t<t.size() && s[i]==t[pos_t]) pos_t++;
		else if(s[i] == '?'){
			if(pos_t < t.size()){
				s[i] = t[pos_t++];
			}else{
				s[i] = 'a';
			}
		}
	}
	if(pos_t>=t.size()){
		cout << "YES\n"<<s<<"\n";
	}else cout <<"NO\n";
}

int main(){
	int T; cin >> T;
	while(T--) solve();
}