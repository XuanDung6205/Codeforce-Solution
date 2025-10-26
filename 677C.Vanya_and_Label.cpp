#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define mod 1000000007

int main(){
	string s; cin >> s;
	int n = s.size();
	map<char,int> mp;
	char so ='0',kitu ='a',kitu_h='A';
	for(int k=0;k<64;k++){
		int cnt = 0;
		for(int i=0;i<64;i++){
			for(int j=0;j<64;j++){
				((i&j)==k) ? cnt++ : 0;
			}
		}
		if(k>=0&&k<=9){
			mp[so++]=cnt;
		}else if(k>=10&&k<=35){
			mp[kitu_h++]=cnt;
		}else if(k>=36&&k<=61){
			mp[kitu++]=cnt;
		}else if(k==62) mp['-']=cnt;
		else if(k==63)mp['_']=cnt;	
	}
	ll ans = 1;
	for(int i=0;i<n;i++){
		ans = (ans*mp[s[i]])%mod;
	}
	cout << ans;
}