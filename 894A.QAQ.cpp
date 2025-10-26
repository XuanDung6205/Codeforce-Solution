#include <bits/stdc++.h>
using namespace std;

int main(){
	string s,t; cin >> s;
	vector<int> dp;
	int cntQ=0,cntA=0,ans=0;
	int tmp=0,cntts=0,vis = 1;
	for(int i=0;i<s.size();i++){
		if(s[i]=='Q'||s[i]=='A'){
			t.push_back(s[i]);
		}
	}
	s=t;
	for(int i=0;i<s.size();i++){
		if(s[i]=='A'&&cntQ>0){
			cntA=0;
			while(s[i]=='A'&&i<s.size()){
				cntA+=cntQ;
				i++;
			}
			tmp+=cntA;
			dp.emplace_back(tmp);
		}
		if(s[i]=='Q'){
			ans+=cntA;
			if(dp.size()>1) ans+=dp[dp.size()-2];
			cntQ++;
		}
	}
	cout << ans;
}