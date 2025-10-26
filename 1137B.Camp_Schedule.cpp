#include <bits/stdc++.h>
using namespace std;
// gái gú phù du, waifu bất diệt

int largest_pre_suf(string &t, int lent){
	int l=0,r=1;
	while(r < lent){
		if(t[r] == t[l]) l++;
		else{
			l = t[0]==t[r] ? 1 : 0;
		}
		r++;
	}
	return l;
}

int main(){
	string s,t;
	cin >> s >> t;
	int one_s = 0, zero_s = 0, one_t = 0, zero_t = 0;
	int lens = s.size(), lent = t.size();
	for(int i=0;i<lens;i++){
		s[i] == '1' ? one_s++ : zero_s++;
	}
	for(int i=0;i<lent;i++){
		t[i] == '1' ? one_t++ : zero_t++;
	}
	if(one_t>one_s || zero_t>zero_s){
		cout << s;
		return 0;
	}else{
		string r = t.substr(largest_pre_suf(t,lent));
		int lenr = r.size(), pos = 0;
		cout << t;
		one_s -= one_t;
		zero_s -= zero_t;
		while(true){
			if(r[pos++ % lenr] == '1'){
				if(one_s == 0) break;
				cout << '1';
				one_s--;
			}else{
				if(zero_s == 0) break;
				cout << '0';
				zero_s--;
			}
		}
		while(one_s > 0){
			cout << '1';
			one_s--;
		}
		while(zero_s > 0){
			cout << '0';
			zero_s--;
		}
	}
}