#include <bits/stdc++.h>
using namespace std;

int main(){
	int n; cin >> n;
	string s, r ="" ; cin >> s;
	int len = n;
	set<char> kitu;
	for(int i=0;i<n;i++){
		if(kitu.count(s[i])==0){
			kitu.insert(s[i]);
		}
	}
	for(auto x : kitu)
		r+= x;
	int pos = r.size()-1;
	for(int j = pos; j>=0;j--){
		bool era = false;
		string t = "";
		for(int i=0;i<s.size();i++){
			if(s[i]==r[j]){
				int cnt_num = 0;
				if(i-1>=0 && r[j]-s[i-1]==1) era = true;
				while(i<s.size() && s[i]==r[j]){
					i++;
					cnt_num++;
				}
				if(i<s.size() && r[j]-s[i]==1) era = true;
				
				
				if(!era){
					string x(cnt_num,r[j]);
					t+=x;
				}else era = false;
				i--;
			}else t+=s[i];
		}
		if(len > t.size()){
			j = pos+1;
			len = t.size();
			s = t;
		}
	}
	cout << n-s.size();
}