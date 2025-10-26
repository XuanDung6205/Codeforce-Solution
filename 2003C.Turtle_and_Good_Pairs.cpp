#include <bits/stdc++.h>
using namespace std;
// gái gú phù du, waifu bất tử

void solve(){
	int n; cin >> n;
	string s; cin >> s;
	vector<int> k(26,0);
	for(int i=0;i<n;i++){
		k[s[i]-'a'] ++;
	}
	bool con = true;
	while(con){
		con = false;
		int Max=-1, k_max;
		int Min=300000, k_min;
		for(int i=0;i<26;i++){
			if(k[i]!=0 &&  Max < k[i]){
				Max = k[i];
				k_max = i;
			}
		}
		for(int i=0;i<26;i++){
			if(k[i]!=0 &&  Min > k[i]){
				Min = k[i];
				k_min = i;
			}
		}
		if(Max != -1){
			cout << char(k_max+'a');
			k[k_max]--;
			con = true;
		}
		if(Min != 300000 && k_min != k_max){
			cout << char(k_min+'a');
			k[k_min]--;
			con = true;
		}
	}
	cout <<"\n";
}

int main(){
	int T; cin >> T;
	while(T--) solve();
}