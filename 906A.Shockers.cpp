#include <bits/stdc++.h>
using namespace std;
// gái gú phù du, waifu bất tử

pair<int,int> numLeft(vector<int> &maybe_ans){
	pair<int,int> num = make_pair(0,0);
	for(int i = 0;i<26;i++){
		if(maybe_ans[i] == 1) num.first++;
		else if(maybe_ans[i] == 0) num.second++;
	}
	return num;
}

int main(){
	int n, cv = 0; cin >> n;
	pair<int,int> num = make_pair(-1,-1);
	bool fistTime = true;
	vector<int> maybe_ans(26,0);
	while(n--){
		string s, t;
		cin >> s >> t;
		if(((num.first == 1 || num.second == 1 ) && ((s=="?" && n!=0) || s=="!"))){
			cv++;
		}
		else if(s == "!"){
			if(fistTime){
				for(char x : t){
					if(maybe_ans[x - 'a'] == 0){
						maybe_ans[x-'a'] = 1;
					}
				}
				fistTime = false;
			}else{
				vector<int> tmp(26,-1);
				for(char x : t){
					if(maybe_ans[x-'a'] == 1){
						tmp[x-'a'] = 1;
					}
				}
				maybe_ans = tmp;
			}
		}else if(s == "."){
			for(char x : t){
				maybe_ans[x-'a'] = -1;
			}
		}else if(n != 0 && s == "?"){
			maybe_ans[t[0]-'a'] = -1;
		}
		num = numLeft(maybe_ans);
	}
	cout << cv;
}