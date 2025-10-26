#include <bits/stdc++.h>
using namespace std;
// gái gú phù du, waifu bất tử

void findSub(string &s){
	int n = s.size(),pos = 0;
	vector<int> p(n,0);
	for (int i = 1; i < n; i++) {
		while (pos > 0 && s[pos] != s[i]) {
			pos = p[pos - 1];
		}
		if (s[i] == s[pos]) {
			pos++;
		}
		p[i] = pos;
	}
	if(p[n-1]==0){
		cout <<"Just a legend";
		return;
	}
	for(int i=1;i<n-1;i++){
		if(p[i] == p[n-1]){
			cout << s.substr(0,p[n-1]);
			return;
		}
	}
	if(p[p[n-1]-1]!=0) cout << s.substr(0,p[p[n-1]-1]);
	else cout <<"Just a legend";
}

int main(){
	string s; cin >> s;
	findSub(s);
}