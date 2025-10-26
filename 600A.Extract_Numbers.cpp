#include <bits/stdc++.h>
using namespace std;
// gái gú phù du, waifu bất tử

int main(){
	string s; cin >> s;
	vector<string> w,num;
	for(int i=0;i<s.size();i++){
		string tmp = "";
		bool is_w = false;
		while(i < s.size() && s[i] != ',' && s[i]!=';'){
			if((s[i]>='a' && s[i]<='z') || (s[i]>='A'  && s[i]<='Z') || s[i]=='.'){
				is_w = true;
			}
			tmp+= s[i++];
		}
		if((tmp[0] =='0' && tmp.size() > 1) || tmp ==""){
			is_w = true;
		}
		if(is_w){
			w.emplace_back(tmp);
		}else{
			num.emplace_back(tmp);
		}
	}	
	if(s[s.size()-1] == ',' || s[s.size()-1] == ';')
		w.emplace_back();
	if(num.size() == 0) cout <<"-\n";
	else{
		cout << '"';
		for(int i=0;i<num.size();i++){
			cout << num[i];
			if(i != num.size()-1) cout <<",";
		}
		cout <<'"'<<'\n';
	}
	if(w.size() == 0) cout <<"-";
	else{
		cout << '"';
		for(int i=0;i<w.size();i++){
			cout << w[i];
			if(i != w.size()-1) cout <<",";
		}
		cout <<'"'<<'\n';
	}
}