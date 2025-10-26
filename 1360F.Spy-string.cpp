#include <bits/stdc++.h>
using namespace std;
// gái gú phù du, waifu bất tử

int n,m;
vector<string> s;
vector<set<char>> numDif;
set<string> notTrueString;

string dequy(string r){
	for(int i=0;i<n;i++){
		vector<int> pos_dif;	
		for(int j=0;j<m;j++){
			if(r[j] != s[i][j]){
				pos_dif.emplace_back(j);
			}
		}
		int len = pos_dif.size();
		if(len > 2) return "-1";
		else if(len == 2){
			string tmp, x = "-1";
			tmp = r;
			tmp[pos_dif[0]] = s[i][pos_dif[0]];
			if(notTrueString.count(tmp) == 0){
				notTrueString.insert(tmp);
				x = dequy(tmp);
			}
			if(x == "-1"){
				tmp = r;
				tmp[pos_dif[1]] = s[i][pos_dif[1]];
				if(notTrueString.count(tmp) == 0){
					notTrueString.insert(tmp);
					x = dequy(tmp);
				}
			}
			return x;
		}
	}
	return r;
}

void solve(){
	cin >> n >> m;
	string r = "";
	vector<set<char>> tmp_numDif(m);
	vector<string> tmp_s(n);
	set<string> tmp_notTrueString;
	notTrueString = tmp_notTrueString;
	s = tmp_s;
	numDif = tmp_numDif;
	for(int i=0;i<n;i++){
		cin >> s[i];
	}
	for(int i=0;i<m;i++){
		map<char,int> k;
		for(int j=0;j<n;j++){
			k[s[j][i]]++;
			numDif[i].insert(s[j][i]);
		}
		int Max = 0;
		char t;
		for(auto x : k){
			if(x.second>Max){
				Max = x.second;
				t = x.first;
			}
		}
		r += t;
	}
	cout << dequy(r) <<"\n";
}

int main(){
	int T; cin >> T;
	while(T--) solve();
}