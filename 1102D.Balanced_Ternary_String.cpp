#include <bits/stdc++.h>
using namespace std;

void replace_lr(string &s,int n ,char cur ,char kitu, int &left, int lim, map<char,int> &mp){
	for(int i=0;i<n&&left>0&&lim>0;i++){
		if(s[i]==kitu){
			s[i]=cur;
			left--;
			lim--;
			mp[kitu]--;
			mp[cur]++;
		}
	}
}

void replace_rl(string &s,int n ,char cur ,char kitu, int &left, int lim, map<char,int> &mp){
	for(int i=n-1;i>=0&&left>0&&lim>0;i--){
		if(s[i]==kitu){
			s[i]=cur;
			left--;
			lim--;
			mp[kitu]--;
			mp[cur]++;
		}
	}
}

int main(){
	int n; cin >> n;
	string s; cin >>s;
	map<char,int> mp;
	for(int i =0;i<n;i++){
		mp[s[i]]++;
	}
	if(mp['0']==mp['1']&&mp['1']==mp['2']) cout << s;
	else{
		if(mp['0']<n/3){
			int left = n/3 - mp['0'];
			if(mp['2']>n/3){
				replace_lr(s,n,'0','2',left,mp['2']-n/3,mp);
			}
			if(mp['1']>n/3){
				replace_lr(s,n,'0','1',left,mp['1']-n/3,mp);
			}
		}
		if(mp['2']<n/3){
			int left = n/3 - mp['2'];
			if(mp['1']>n/3){
				replace_rl(s,n,'2','1',left,mp['1']-n/3,mp);
			}
			if(mp['0']>n/3){
				replace_rl(s,n,'2','0',left,mp['0']-n/3,mp);
			}
		}
		if(mp['1']<n/3){
			int left = n/3 - mp['1'];
			if(mp['2']>n/3){
				replace_lr(s,n,'1','2',left,mp['2']-n/3,mp);
			}
			if(mp['0']>n/3){
				replace_rl(s,n,'1','0',left,mp['0']-n/3,mp);
			}
		}
		cout << s;
	}
}