#include <bits/stdc++.h>
using namespace std;
 
void solve(){
	string s;  cin >> s;
	int n = s.size(), one = 0, zero = 0;
	for(int i=0;i<n;i++){
		s[i]=='1' ? one++ :0;
	}
	int l  = 0, r = 0;
	int m = 1e9;
	while(l<n){
		while(r<n && one>zero){
			s[r]=='1' ? one-- : zero++;
			r++;
		}
		m = min(m,max(zero,one));
		s[l]=='1' ? one++ : zero--;
		l++;
	}
	cout << m<<"\n";
}
 
int main(){
	int T; cin >> T;
	while(T--) solve();
}