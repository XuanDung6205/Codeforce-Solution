#include <bits/stdc++.h>
using namespace std;

#define ll long long

void createBinary(vector<int> &binary){
	string b = "1";
	set<int> tmp;
	while(b!="100000"){
		int pos = b.size()-1;
		while(pos>0 && b[pos]=='1'){
			tmp.insert(stoi(b));
			b[pos--] = '0';
		}
		tmp.insert(stoi(b));
		if(pos==0) b+='0';
		else b[pos] = '1';
	}
	tmp.insert(stoi(b));
	for(auto x : tmp)
		binary.emplace_back(x);
}

void check(vector<bool> &dp, vector<int> binary){
	for(int i=0;i<32;i++){
		int mot = binary[i];
		dp[mot] = true;
		for(int j=0;j<32;j++){
			ll hai = mot * binary[j];
			if(hai <= 100000){
				dp[hai] = true;
			}
			else break;
			for(int k=0;k<32;k++){
				ll ba = hai * binary[k];
				if(ba <= 100000){
					dp[ba] = true;
				}
				else break;
				for(int m = 0; m<32; m++){
					ll bon = ba * binary[m];
					if(bon <= 100000) {
						dp[bon] = true;
					}else break;
					
				}
			}
		}
	}
}

void solve(vector<bool> dp){
	int n; cin >> n;
	if(dp[n]) cout <<"YES\n";
	else cout <<"NO\n";
}

int main(){
	vector<int> binary;
	vector<bool> dp(100001,false);
	createBinary(binary);
	check(dp,binary);
	int T; cin >> T;
	while(T--) solve(dp);
}