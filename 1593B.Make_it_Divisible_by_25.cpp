#include <bits/stdc++.h>
using namespace std;

int check(string s, int pos, char fi, char se){
	int cnt = 0;
	while(pos>=0 && s[pos]!=fi && s[pos]!=se){
		pos--;
		cnt++;
	}
	if(pos<0) return 1000;
	return cnt;
}

int main(){
	int T; cin >> T;
	while(T--){
		string s; cin >> s;
		int len = s.size()-1,cnt = 0;
		int pos_f=-1,pos_z=-1, cntf=0,cntz=0;
		while(len>=0 && s[len]!='5'){
			len--;
			cntf++;
		}
		pos_f = len;
		len = s.size()-1;
		while(len>=0 && s[len]!='0'){
			len--;
			cntz++;
		}
		pos_z = len;
		cout << min(cntf+check(s,pos_f-1,'2','7'),cntz+check(s,pos_z-1,'0','5'))<<"\n";
	}
}