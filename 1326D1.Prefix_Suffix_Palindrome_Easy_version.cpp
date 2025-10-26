#include <bits/stdc++.h>
using namespace std;

int main(){
	int T; cin>>T;
	while(T--){
		string s; cin >> s;
		int l=0,r=s.size()-1;
		string fr="",en="";
		string tl,tr;
		while(l<=r && s[l]==s[r]){
			fr+=s[l];
			if(l!=r) en+=s[r];
			l++; r--;
		}
		reverse(en.begin(),en.end());
		int tmp_l=l,tmp_r=r;
		while(l<=tmp_r){
			if(s[l]==s[tmp_r]){
				tl = s.substr(l,tmp_r-l+1);
				string r(tl.rbegin(),tl.rend());
				if(tl==r) break;
			}
			tmp_r--;
		}
		while(tmp_l<=r){
			if(s[tmp_l]==s[r]){
				tr = s.substr(tmp_l,r-tmp_l+1);
				string r(tr.rbegin(),tr.rend());
				if(tr==r) break;
			}
			tmp_l++;
		}
		string mid;
		if(tl.size() > tr.size()) mid = tl;
		else mid = tr;
		cout <<fr<< mid <<en<<"\n";
	}
}