#include <bits/stdc++.h>
using namespace std;
// gái gú phù du, waifu bất tử

int main(){
	string s; cin >> s;
	char k;
	bool dup = false;
	map<char,int> mp;
	for(int i=0;i<27;i++){
		mp[s[i]]++;
		if(i+1<27 && s[i] == s[i+1]){
			cout  <<"Impossible";
			return 0;
		}
		if(mp[s[i]] == 2){
			k = s[i];
		}
	}
	string u = "",d = "";
	int l = 0, r = 26, cntW_u = 0;
	while(cntW_u < 13){
		if(s[l] == k && dup) u+='.';
		else if(s[l] == k && !dup){
			u+=s[l];
			dup = true;
		}else u+=s[l];
		l++;
		if(isalpha(u[u.size()-1])) cntW_u++;
	}
	while(r>=l){
		if(s[r] == k && dup) d+='.';
		else if(s[r] == k && !dup){
			d+=s[r];
			dup = true;
		}else d+=s[r];
		r--;
	}
	while(true){
		int posK, posDot;
		for(int i=0;i<u.size();i++){
			if(u[i]  == k) posK = i;
			if(u[i] == '.') posDot = i; 
		}
		for(int i=0;i<d.size();i++){
			if(d[i]  == k) posK = i;
			if(d[i] == '.') posDot = i; 
		}
		if(abs(posK-posDot) ==0){
			string tmp_u ="", tmp_d ="";
			for(int i=0;i<d.size();i++){
				if(d[i] !='.') tmp_d+=d[i];
			}
			for(int i=0;i<u.size();i++){
				if(u[i] !='.') tmp_u+=u[i];
			}
			d = tmp_d;
			u = tmp_u;
			break;
		}else{
			if(u[u.size()-1] == '.'){
				u.pop_back();
				d+='.';
				continue;
			}else if(d[0] == '.'){
				string x = ".";
				x += u;
				u = x;
				x = d.substr(1);
				d = x;
				continue;
			}
			d+=u[u.size()-1];
			string tmp_u; tmp_u +=d[0];
			string tmp_d = u.substr(0,u.size()-1);
			tmp_u+=tmp_d;
			tmp_d = d.substr(1);
			u = tmp_u;
			d = tmp_d;
		}
	}
	cout << u <<"\n" << d;
}