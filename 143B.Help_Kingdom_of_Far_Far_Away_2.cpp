#include <bits/stdc++.h>
using namespace std;

int main(){
	string s; cin >> s;
	string fr,ba;
	int pos =0,n=s.size();
	if(s[0]=='-') pos=1;
	int len=0;
	map<char,int> mp;
	while(s[pos]!='.'&&pos<n){
		mp[s[pos]]++;
		fr.push_back(s[pos++]);
		if(s[pos]=='.'){
			pos++;
			int cnt=2;
			while(cnt--&&pos<n){
				ba.push_back(s[pos++]);
			}
			break;
		}
	}
	
	if(s[0]=='-') cout <<'(';
	cout <<'$';
	if(mp['0']==fr.size()) cout<<'0';
	else{
		int pos_0=0;
		while(fr[pos_0]=='0') pos_0++;
		fr = fr.substr(pos_0);
		string t(fr.rbegin(),fr.rend()),r;
		for(int i=0;i<t.size();i++){
			r.push_back(t[i]);
			if((i+1)%3==0 && i+1!=t.size()){
				r.push_back(',');
			}
		}
		reverse(r.begin(),r.end());
		cout << r;
	}
	cout <<'.';
	if(ba.size()==0) cout<<"00";
	else if(ba.size()==1) cout<<ba<<'0';
	else cout << ba;
	if(s[0]=='-') cout<<')';
}