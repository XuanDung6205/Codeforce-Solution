#include <bits/stdc++.h>
using namespace std;

int main(){
	string s,t; cin >> s>> t;
	int lens = s.size(), lent = t.size();
	int pos = 0;
	set<int> se;
	for(int i=0;i<s.size();i++){
		if(pos<lent && s[i]!=t[pos]){
			se.insert(i+1);
			if(se.size()>=2){
				cout <<0;
				return 0;
			}
		}else pos++;
	}
	if(se.size()==0) se.insert(lens);
	int pos_dif = *se.begin()-2,tmp = *se.begin()-1;
	while(pos_dif>=0 && s[pos_dif]==t[pos_dif] && t[pos_dif]==s[tmp]){
		se.insert(pos_dif+1);
		pos_dif--;
	}
	cout << se.size()<<"\n";
	for(auto x : se){
		cout << x<<" ";
	}
}