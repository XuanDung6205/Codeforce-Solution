#include <bits/stdc++.h>
using namespace std;

void S(string lar, string sma, vector<int> &V){
	int len_lar = lar.size()-1,len_sma=sma.size()-1, rem = 0;
	string ans;
	for(int i=len_lar;i>=0;i--){
		int num = (lar[i]-'0');
		if(len_sma>=0){
			num+=(sma[len_sma--]-'0');
		}
		V.emplace_back((num+rem)%10);
		rem = (num+rem)/10;
	}
	if(rem!=0) V.emplace_back(rem);
}

int main(){
	int n; cin >> n;
	string s,l,r,sum; cin>> s;
	int left = n/2,right=n/2+1;
	while(s[left]=='0'&&left>=0) left--;
	while(s[right]=='0'&&right<n) right++;
	string tmpl= s.substr(0,right),tmpr=s.substr(left);

	if(tmpl.size()>tmpr.size()){
		r=tmpr;
		l=tmpl.substr(0,left);
	}else if(tmpl.size()<tmpr.size()){
		l=tmpl;
		r=tmpr.substr(right-left);
	}else{
		if(tmpl>tmpr){
			r=tmpr;
			l=tmpl.substr(0,left);
		}else{
			l=tmpl;
			r=tmpr.substr(right-left);
		}
	}
	
	vector<int> ans;
	if(l.size()>r.size()) S(l,r,ans);
	else S(r,l,ans);
	int len = ans.size();
	for(int i=len-1;i>=0;i--) cout <<ans[i];
}