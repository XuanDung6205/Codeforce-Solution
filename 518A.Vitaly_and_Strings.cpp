#include <bits/stdc++.h>
using namespace std;

string up(string str, int pos){
	for(int j = pos; j< str.size();j++){
		if(str[j]+1 <='z'){
			str[j]= str[j]+1;
			return str;
		}
	}
	return str;
}

string down(string str, int pos){
	for(int j = pos; j < str.size();j++){
		if(str[j]-1 >='a'){
			str[j]= str[j]-1;
			return str;
		}
	}
	return str;
}

int main(){
	string s,t,ans="";
	cin>> s >> t;
	bool check = false;
	for(int i=0;i<s.size();i++){
		if(s[i]!=t[i]){
			string fi = "", se = "";
			string ans1 = s.substr(0,i);
			string ans2 = t.substr(0,i);
			s[i]+1<='z' ? ans1 += s[i]+1 : ans1 += s[i];
			t[i]-1>='a' ? ans2 += t[i]-1 : ans2 += t[i];
			ans1 += s.substr(i+1);
			ans2 += t.substr(i+1);
		// TH1:
			string tmp_ans1 = up(ans1,i+1);
			ans1 = down(ans1,i+1);
			if(s < ans1 && ans1 < t){
				cout << ans1;
				return 0;
			}else if(s < tmp_ans1 && tmp_ans1 < t){
				cout << tmp_ans1;
				return 0;
			}
		// TH2:
			string tmp_ans2 = up(ans2,i+1);
			ans2 = down(ans2,i+1);
			if(s < ans2 && ans2 < t){
				cout << ans2;
				return 0;
			}else if(s < tmp_ans2 && tmp_ans2 < t){
				cout << tmp_ans2;
				return 0;
			}
		}
	}
	cout << "No such string";
}