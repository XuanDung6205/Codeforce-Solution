#include <bits/stdc++.h>
using namespace std;
// ---- gái gú phù du ---- waifu bất tử ----> :)

bool cmp(const string &a, const string &b){
	return a.size() > b.size();
}

bool checkPrefix(string &p, string &x){
	int n = x.size();
	for(int i=0;i<n;i++){
		if(p[i] != x[i]){
			return false;
		}
	}
	return true;
}

bool checkSuffix(string &s, string &x){
	int n = s.size(), m = x.size();
	while(m > 0){
		if(s[n-1] != x[m-1]){
			return false;
		}
		n--;
		m--;
	}
	return true;
}

int main(){
	int n; cin >> n;
	string pre;
	vector<string> s(2*n-2), backup;
	for(int i=0;i<2*n-2;i++){
		cin >> s[i];
	}

	backup = s;
	sort(s.begin(), s.end(), cmp);
	bool isTrue = true;

	// kiểm tra xem thằng dài nhất s[0] có phải prefix
	for(int i=2;i<2*n-2;i+=2){
		if(checkPrefix(s[0],s[i]) && checkSuffix(s[1],s[i+1])){
			continue;
		}else if(checkPrefix(s[0],s[i+1]) && checkSuffix(s[1],s[i])){
			continue;
		}else{
			isTrue = false;
			break;
		}
	}
	if(isTrue){
		// nếu s[0] là pre
		pre = s[0];
	}else{
		// nếu s[1] là pre
		pre = s[1];
	}
	s = backup;
	map<int, char> mp;
	for(int i=0;i<2*n-2;i++){
		char k = mp[s[i].size()];
		if(k == 'P'){
			cout << "S";
		}else if(k == 'S'){
			cout <<"P";
		}else{
			if(!checkPrefix(pre, s[i])){
				cout << "S";
				mp[s[i].size()] = 'S';
			}else{
				cout <<"P";
				mp[s[i].size()] = 'P';
			}
		}
	}
}