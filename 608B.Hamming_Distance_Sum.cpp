#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main(){
	string s,t;
	cin >> s >> t;
	vector<ll> zero,one;
	int n = s.size(), m = t.size();
	ll cnt0=0, cnt1=0, ans=0;
	for(int i=0;i<m;i++){
		t[i]=='1' ? cnt1++ : cnt0++;
		zero.emplace_back(cnt0);
		one.emplace_back(cnt1);
	}
	if(s[0]=='1') ans+= zero[m-n];
	else ans+= one[m-n];
	for(int i=1;i<n;i++){
		int len = n-i;
		if(s[i]=='1'){
			ans+= zero[m-len]-zero[i-1];
		}else{
			ans+= one[m-len]-one[i-1];
		}
	}
	cout << ans;
}