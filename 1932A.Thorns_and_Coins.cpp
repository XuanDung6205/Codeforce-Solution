#include <bits/stdc++.h>
using namespace std;

int main(){
	int T; cin >> T;
	while(T--){
		int n; cin >> n;
		string s; cin >> s;
		int i=0,coin=0;
		while(i<n){
			while(s[i]!='*'&&i<n){
				if(s[i]=='@') coin++;
				i++;
			}
			if(i+1<n<n&&s[i+1]=='*'){
				break;
			}else if(s[i+1]=='*') i++;
			i++;
		}
		cout << coin<<endl;
	}
}