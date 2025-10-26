#include <bits/stdc++.h>
using namespace std;
// gái gú phù du, waifu bất diệt

void add(string &l, string &r){
	for(char i = 'a'; i <= 'z' ;i++){
		if(i != l[l.size()-1] && i != r[0]){
			l+=i;
			return;
		}
	}
}

void solve(){
	string s; cin >> s;
	string f = "@";
	bool flag = true;
	for(int i=0;i<s.size()-1;i++){
		if(s[i]==s[i+1]){
			string l,r;
			l = s.substr(0,i+1);
			r = s.substr(i+1);
			add(l,r);
			l+=r;
			s = l;
			flag = false;
			break;
		}
	}
	if(flag){
		add(s,f);
	}
	cout << s <<endl;
}

int main(){
	int T; cin >> T;
	while(T--) solve();
}