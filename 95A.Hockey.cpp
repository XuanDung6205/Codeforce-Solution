#include <bits/stdc++.h>
using namespace std;
// gái gú phù du, waifu bất tử

int check(string &forb, string &s, int pos){
	if(forb.size() > s.size()-pos) return -1;
	for(int i = 0 ;i<forb.size();i++){
		if(tolower(s[pos+i]) != tolower(forb[i])){
			return -1;
		}
	}
	return forb.size();
}

int main(){
	int n; cin >> n;
	vector<pair<int,int>> pos;
	vector<string> forbid(n);
	for(int i=0;i<n;i++){
		cin >> forbid[i];
	}
	string s; cin >> s;
	char c; cin >> c;
	for(int i=0;i<s.size();i++){
		for(int j = 0;j<n;j++){
			int x = check(forbid[j], s,i);
			if(x != -1){
				pos.emplace_back(make_pair(i,x));
			}
		}
	}
	vector<int> mark(s.size(),0);
	for(int i=0;i<pos.size();i++){
		for(int j = 0; j<pos[i].second; j++){
			if(mark[pos[i].first+j] != 0) continue;
			if(tolower(s[pos[i].first+j]) != c){
				if(isupper(s[pos[i].first+j])){
					s[pos[i].first+j] = toupper(c);
				}else{
					s[pos[i].first+j] = c;
				}
			}else if(s[pos[i].first+j] == 'a'){
				s[pos[i].first+j] = 'b';
			}else if(s[pos[i].first+j] == 'A'){
				s[pos[i].first+j] = 'B';
			}else{
				if(isupper(s[pos[i].first+j])){
					s[pos[i].first+j] = 'A';
				}else{
					s[pos[i].first+j] = 'a';
				}
			}
			mark[pos[i].first+j] = 1;
		}
	}
	cout << s;
}