#include <bits/stdc++.h>
using namespace std;

int main(){
	int T; cin >> T;
	while(T--){
		int n; cin >> n;
		string s,t= ""; cin >> s;
		set<char> se;
		map<char,char> kitu;
		for(int i=0;i<n;i++){
			se.insert(s[i]);
		}
		for(auto x : se){
			t+=x;
		}
		int len = t.size();
		for(int i=0;i<len/2;i++){
			kitu[t[i]] = t[len-i-1];
			kitu[t[len-i-1]] = t[i];
		}
		if(len%2!=0){
			kitu[t[len/2]] = t[len/2];
		}
		for(int i=0;i<n;i++){
			cout << kitu[s[i]];
		}
		cout <<"\n";
	}
}