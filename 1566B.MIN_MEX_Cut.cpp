#include <bits/stdc++.h>
using namespace std;

int main(){
	int T; cin >> T;
	while(T--){
		string s; cin >> s;
		int n = s.size(), i=0, cnt0 = 0;
		bool one = false;
		while(i<n){
			bool zero = false;
			while(s[i]=='1'&&i<n){
				i++;
				one = true;
			}
			while(s[i]=='0'&&i<n){
				i++;
				zero = true;
			}
			if(zero) cnt0++;
		}
		if(cnt0==0) cout <<0;
		else if(cnt0>=2) cout <<2;
		else if(!one) cout << 1;
		else cout << 1; 
		cout <<'\n'; 
	}
}