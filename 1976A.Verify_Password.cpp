#include <bits/stdc++.h>
using namespace std;

int main(){
	int T; cin >> T;
	while(T--){
		int n; cin >> n;
		string s,t; cin >> s;
		t = s;
		sort(t.begin(),t.end());
		if(t!=s) cout <<"NO\n";
		else cout << "YES\n";
	}
}