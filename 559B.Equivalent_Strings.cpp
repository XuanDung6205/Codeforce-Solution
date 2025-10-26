#include <bits/stdc++.h>
using namespace std;
// gái gú phù du, waifu bất tử

bool check(string s, string t){
	map<char,int> mps, mp1, mp2;
	int len = s.size();

	// điều kiện dừng
	if(s == t) return true;
	else if(len % 2 != 0) return false;

	// kiểm tra nữa trái của s với nữa trái và phải của t
	int p1 = 0 , p2 = len/2;
	for(int i=0,pos = 0;i<len/2;i++,pos++){
		if(s[i] == t[p1]) p1++;
		if(s[i] == t[p2]) p2++;
		mp1[t[i]]++;
		mp2[t[len/2+pos]]++;
		mps[s[i]]++;
	}

	// nếu nữa trái s bằng với nữa trái t
	if(p1 == len/2){
		// Kiểm tra nữa phải s và nữa phải t (phần còn lại)
		return check(s.substr(len/2),t.substr(len/2));
	}

	// nếu nữa trái s bằng với nữa phải t
	bool con;
	if(p2 == len){
		// kiểm tra nữa phải s và nữa trái t (phần còn lại)
		return check(s.substr(len/2), t.substr(0,len/2));
	}

	// nếu nghi ngờ nữa trái s bằng nữa trái t
	if(mps == mp1){
		// tiếp tục kiểm tra nghi ngờ (2 vế)
		con = check(s.substr(0,len/2),t.substr(0,len/2)) && check(s.substr(len/2),t.substr(len/2));
		if(con) return con;
		
	}

	// nếu nghi ngờ nữa trái s và nữa phải t
	if(mps == mp2){
		// tiếp tục kiểm tra nghi ngờ (2 vế)
		return check(s.substr(0,len/2), t.substr(len/2)) && check(s.substr(len/2), t.substr(0,len/2));
	}

	// cả nữa trái và phải t đều không bằng s 
	return false;
}

int main(){
	string s,t;
	cin >> s >> t;

	check(s,t) ? cout <<"YES" : cout <<"NO";
}