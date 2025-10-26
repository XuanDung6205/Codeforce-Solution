#include <bits/stdc++.h>
using namespace std;
// ---- gái gú phù du ---- waifu bất tử ----> :)

typedef long long ll;

void solve(){
	int n;
	cin >> n;
	map<char,int> one_L;
	vector<string> v;
	string s;
	for(int i=0;i<=2*n;i++){
		cin >> s;
		if(s.size() == 1){
			one_L[s[0]]++;
		}else{
			v.emplace_back(s);
		}
	}
	for(int i=0;i<v.size();i++){
		int len = v[i].size();
		for(int j=0;j<len;j++){
			if(one_L[v[i][j]] !=0){
				one_L[v[i][j]]++;
			}

		}
	}
	for(auto x : one_L){
		if(x.second == 1){
			cout << x.first<<"\n";
			return;
		}
	}
	for(auto x : one_L){
		if(x.second %2 !=0){
			cout << x.first <<"\n";
		}
	}
}

int main(){
	int T; cin >> T;
	while(T--) solve(); 	
}