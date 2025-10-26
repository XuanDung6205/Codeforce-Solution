#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main(){
	string s; cin >> s;
	map<char,ll> mp;
	int n = s.size();
	for(int i=0;i<n;i++){
		mp[s[i]]++;
	}
	ll ans = 0;
	for(auto x : mp){
		ans+= x.second*x.second;
	}
	cout<< ans;
}