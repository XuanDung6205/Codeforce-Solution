#include <bits/stdc++.h>
using namespace std;

int main(){
	int T; cin >> T;
	while(T--){
		int n; cin >> n;
		string s; cin >> s;
		int cnt = 0;
		for(int i=0;i<=n-3;i++){
			if(s[i]=='p'&&s[i+1]=='i'&&s[i+2]=='e') cnt++,i+=2;
			else if(s[i]=='m'&&s[i+1]=='a'&&s[i+2]=='p') cnt++,i+=2;
		}
		cout << cnt<<"\n";
	}
}