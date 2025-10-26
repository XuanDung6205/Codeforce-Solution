#include <bits/stdc++.h>
using namespace std;

int main(){
	int n,k; cin >> n >> k;
	string s; cin >> s;
	set<char> se;
	for(int i=0;i<n;i++){
		se.insert(s[i]);
	}
	string t(k,*(se.begin()));
	if(n<k){
		for(int i=0;i<n;i++){
			t[i]=s[i];
		}
		cout << t;
		return 0;
	}
	int pos=-1;
	char kitu='a';
	for(int i=0;i<k;i++){
		if(s[i]>=t[i]){
			auto it = upper_bound(se.begin(),se.end(),s[i]);
			if(it!=se.end()){
				kitu = *it;
				pos=i;
			}
		}
	}
	t[pos]=kitu;
	string l = s.substr(0,pos);
	string r = t.substr(pos);
	cout << l<<r;
}