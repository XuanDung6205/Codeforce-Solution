#include <bits/stdc++.h>
using namespace std;
// gái gú phù du, waifu bất diệt

#define ll long long

bool solve(){
	int n; cin >> n;
	vector<int> vec(n);
	for(int i=0;i<n;i++){
		cin >> vec[i];
	}
	sort(vec.begin(),vec.end());
	ll pos = 0, sum = 0;
	while(pos<n && vec[pos]==1){
		sum += vec[pos++]; 
	}
	for(int i=pos;i<n;i++){
		if(vec[i] <= sum){
			sum += vec[i];
		}else return false;
	}
	return true;
}

int main(){
	int T; cin >> T;
	while(T--){
		if(solve()) cout << "YES\n";
		else cout << "NO\n";
	}
}