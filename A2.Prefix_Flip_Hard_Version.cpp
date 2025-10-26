#include <bits/stdc++.h>
using namespace std;
// gái gú phù du, waifu bất tử

void solve(){
	int n; cin >> n;
	string s,t,rev_s = ""; cin >> s >> t;
	vector<int> allPos;
	for(int i=n-1;i>=0;i--){
		s[i] == '1' ? rev_s+='0' : rev_s+='1';
	}
	int ls = 0, rs = n-1;
	int lrs = 0, rrs = n-1,pos = n-1;
	bool isRev = false;
	while(ls<=rs){
		if(isRev){
			if(rev_s[rrs] == t[pos]){
				rrs--;
				ls++;
				pos--;
				continue;
			}
			if(rev_s[lrs] == t[pos]){
				allPos.emplace_back(1);
			}
			allPos.emplace_back(rrs-lrs+1);
			isRev = false;
			rs--;
			lrs++;
			pos--;
		}else{
			if(s[rs] == t[pos]){
				rs--;
				lrs++;
				pos--;
				continue;
			}
			if(s[ls] == t[pos]){
				allPos.emplace_back(1);
			}
			allPos.emplace_back(rs-ls+1);
			isRev = true;
			ls++;
			rrs--;
			pos--;
		}
	}
	int x  = allPos.size();
	cout << x <<"\n";
	for(int i=0;i<x;i++){
		cout << allPos[i] <<" ";
	}
	cout << "\n";
}

int main(){
	int T; cin >> T;
	while(T--) solve();
}