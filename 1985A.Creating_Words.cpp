#include <bits/stdc++.h>
using namespace std;

int main(){
	int T; cin >> T;
	while(T--){
		string s,t; cin >> s>>t;
		char kitu = s[0];
		s[0]=t[0];
		t[0]=kitu;
		cout << s<<" "<< t<<endl;
	}
}