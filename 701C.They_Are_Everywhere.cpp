#include <bits/stdc++.h>
using namespace std;

int main(){
	int n; cin >> n;
	string s; cin >> s;
	map<char,int> mp;
	for(int i=0;i<n/2;i++){
		mp[s[i]]++;
	 	mp[s[n-i-1]]++;
	}
	if(n%2!=0) mp[s[n/2]]++;
	int type = mp.size();
	mp.clear();
	int l =0, r=0, len =n,cnt=0;
	while(true){
	 	while(mp.size() != type && r<n){
	 		mp[s[r]]++;
	 		r++;
	 	}
	 	while(mp.size() == type && l<=r){
	 		len = min(len,r-l);
	 		if(mp[s[l]]==1)	mp.erase(s[l]);
	 		else mp[s[l]]--;
	 		l++;
	 	}
	 	if(r>=n) break;
	}
	cout << len<<"\n";
}
