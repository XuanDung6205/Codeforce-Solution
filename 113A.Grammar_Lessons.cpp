#include <bits/stdc++.h>
using namespace std;
// gái gú phù du, waifu bất tử

int checkAdj(string &s){
	vector<string> gender = {{"lios"},{"liala"}};
	for(int i=0;i<2;i++){
		int l = gender[i].size(), len = gender[i].size();
		bool isTrue = true;
		if(s.size()>=l){
			while(l>=0){
				if(gender[i][len-l] != s[s.size()-l]){
					isTrue = false;
					break;
				}
				l--;
			}
			if(isTrue) return i;
		}	
	}
	return -1;
}

int checkNoun(string &s){
	vector<string> gender = {{"etr"},{"etra"}};
	for(int i=0;i<2;i++){
		int l = gender[i].size(), len = gender[i].size();
		bool isTrue = true;
		if(s.size()>=l){
			while(l>=0){
				if(gender[i][len-l] != s[s.size()-l]){
					isTrue = false;
					break;
				}
				l--;
			}
			if(isTrue) return i;
		}
	}
	return -1;
}

int checkVerb(string &s){
	vector<string> gender = {{"initis"},{"inites"}};
	for(int i=0;i<2;i++){
		int l = gender[i].size(), len = gender[i].size();
		bool isTrue = true;
		if(s.size()>=l){
			while(l>=0){
				if(gender[i][len-l] != s[s.size()-l]){
					isTrue = false;
					break;
				}
				l--;
			}
			if(isTrue) return i;
		}
	}
	return -1;
}

void checkAns(vector<string> &gender){
	bool adj = false, noun = false, verb = false, ans = true;
	for(string x : gender){
		if(checkAdj(x)!=-1){
			if(noun || verb){
				ans = false;
				break;
			}else adj = true;
		}else if(checkNoun(x)!=-1){
			if(noun || verb){
				ans = false;
				break;
			}else noun = true;
		}else if(checkVerb(x)!=-1){
			if(!noun){
				ans = false;
				break;
			}else verb = true;
		}
	}
	if(ans && noun) cout <<"YES";
	else cout <<"NO";
}

int main(){
	string s,token; getline(cin,s);
	stringstream ss(s);
	vector<string> man, fem;
	while(ss >> token){
		int isAdj = checkAdj(token);
		int isNoun = checkNoun(token);
		int isVerb = checkVerb(token);
		if(isAdj != -1){
			if(isAdj == 0) man.emplace_back(token);
			else fem.emplace_back(token);
		}else if(isNoun != -1){
			if(isNoun == 0) man.emplace_back(token);
			else fem.emplace_back(token);
		}else if(isVerb != -1){
			if(isVerb == 0) man.emplace_back(token);
			else fem.emplace_back(token);
		}else{
			cout <<"NO";
			return 0;
		}
	}
	if((man.size() > 0 && fem.size() > 0) || (man.size()==0 && fem.size()==0)) cout <<"NO";
	else if(man.size()==1 && fem.size()==0) cout<<"YES";
	else if(man.size()==0 && fem.size()==1) cout <<"YES";
	else{
		if(man.size()>0){
			checkAns(man);
		}else checkAns(fem);
	}
	
}