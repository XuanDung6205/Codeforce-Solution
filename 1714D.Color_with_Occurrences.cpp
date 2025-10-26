#include <bits/stdc++.h>
using namespace std;

void solve(){
	string s; cin >> s;
	int n, lens = s.size(); cin >> n;
	map<string, vector<pair<int,int>>> rec;
	map<string,int> txt;
	vector<pair<int, int > > ans;
	for(int i=0;i<n;i++){
		string t; cin >> t;
		txt[t] = i+1;
		int lent = t.size();
		for(int j=0;j<lens;j++){
			int pos = 0, cur = j;
			while(cur<lens && pos<lent && t[pos]==s[cur]){
				cur++;
				pos++;
			}
			if(pos==lent){
				rec[t].emplace_back(make_pair(j+1,j+lent));
			}
		}
	}
	int p = 1;
	while(p <= lens){
		int M = -1;
		int ans_start = -1;
		string r;
		for(auto x : rec){
			for(int i=0;i<x.second.size();i++){
				int start = x.second[i].first;
				int end = x.second[i].second;
				if(p>=start && p<=end){
					if(M < end){
						M = end;
						ans_start = start;
						r = x.first;
					}
				}
			}
		}
		if(M==-1){
			cout <<-1<<"\n";
			return;
		}else{
			ans.emplace_back(make_pair(txt[r],ans_start));
			p = M+1;
		}
	}
	cout << ans.size() <<"\n";
	for(auto x : ans){
		cout << x.first << " " << x.second <<"\n";
	}
}

int main(){
	int T; cin >> T;
	while(T--) solve();
}