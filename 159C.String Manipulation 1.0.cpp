#include <bits/stdc++.h>
using namespace std;
 
int main(){
	int k; cin >> k;
	string s="",t; cin >> t;
	
	map<char, vector<int> > mp;
	for(int i=0;i<(k/2);i++){
		s+=t; s+=t;
	}
	if(k%2!=0) s+=t;
	int lens= s.length();
	for(int i = 0 ;i< lens;i++){
		mp[s[i]].emplace_back(i);
	}
	// for(auto x : mp){
	// 	cout << x.first<<": ";
	// 	for(auto y : x.second){
	// 		cout << y<<" ";
	// 	}
	// 	cout << endl;
	// }
	int n,vitri; cin >>n;
	char kitu;
	for(int i=0;i<n;i++){
		cin >> vitri >> kitu;
		auto it= mp[kitu].begin()+(vitri-1);
		s[*it] ='0';
		mp[kitu].erase(it);
	}
	stringstream ss(s);
	string tmp;
	while(getline(ss,tmp,'0')){
		cout << tmp;
	}
}