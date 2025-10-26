#include <bits/stdc++.h>
using namespace std;
// gái gú phù du, waifu bất tử

int main(){
	string s; cin >> s;
	vector<string> shift_s;
	shift_s.emplace_back(s);
	int len = s.size(), pos = 1, ans = 0;
	set<char> k;
	for(int i=0;i<len;i++){
		k.insert(s[i]);
	}
	while(len-- > 1){
		string l = s.substr(0,pos);
		string r = s.substr(pos++);
		shift_s.emplace_back(r+l);
	}
	for(char x :  k){
		vector<string> tmp;
		for(int i=0;i<s.size();i++){
			if(shift_s[i][0] == x){
				tmp.emplace_back(shift_s[i]);
			}
		}
		int Max = 0;
		for(int i = 0;i<s.size();i++){
			int tmp_max = 0;
			map<char,int> kitu;
			for(int j = 0;j<tmp.size();j++){
				kitu[tmp[j][i]]++;
			}
			for(auto y : kitu){
				if(y.second == 1){
					tmp_max++;
				}
			}
			tmp_max > Max ? Max = tmp_max : 0;
		}
		ans += Max;
	}
	cout << setprecision(16) << 1.0 * ans/s.size();
}