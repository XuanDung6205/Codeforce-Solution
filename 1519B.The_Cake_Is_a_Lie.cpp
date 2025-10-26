#include <bits/stdc++.h>
using namespace std;

int main(){
	int T; cin >> T;
	while(T--){
		int n,m,k;
		cin >> n>>m>>k;
		if((n-1)+n*(m-1)!=k) cout <<"NO\n";
		else cout <<"YES\n";
	}
}