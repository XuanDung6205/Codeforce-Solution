#include <bits/stdc++.h>
using namespace std;

int main(){
	int T; cin >> T;
	while(T--){
		int n; cin >> n;
		if(n%2020==0||n%2021==0) cout <<"YES\n";
		else{
			int mod = n%2020;
			if(mod > n/2020) cout << "NO\n";
			else cout <<"YES\n";
		}
	}	
}