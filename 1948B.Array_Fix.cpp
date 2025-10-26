#include <bits/stdc++.h>
using namespace std;

bool solve(){
	int n;
	cin >> n;
	vector<int> vec(n), check;
	for(int i=0;i<n;i++){
		cin >> vec[i];
	}
	int pos = n-1;
	for(pos; pos>0 ; pos--){
		if(vec[pos] < vec[pos-1]) break;
	}
	for(int i=0;i<pos;i++){
		if(vec[i]>9){
			check.emplace_back(vec[i]/10);
			check.emplace_back(vec[i]%10);
		}else check.emplace_back(vec[i]);
	}
	for(int i=pos;i<n;i++)
		check.emplace_back(vec[i]);
	for(int i=0;i<check.size()-1;i++){
		if(check[i]>check[i+1]) return false;
	}
	return true;
}

int main(){
	int T; cin >> T;
	while(T--) {
		if(solve()) cout <<"YES\n";
		else cout <<"NO\n";
	}
}