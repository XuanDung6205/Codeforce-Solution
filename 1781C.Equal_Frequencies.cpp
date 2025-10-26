#include <bits/stdc++.h>
using namespace std;

void record(set<char> &rec, vector<char> &ve ,int lim){
	int pos = ve.size();
	while(lim>0){
		rec.insert(ve[--pos]);
		lim--;
	}
}

void Sorting(vector<char> &Sort, map<char,int> mp){
	Sort.clear();
	while(mp.size()>0){
		int min = 1e9;
		char kitu;
		for(auto x : mp){
			if(x.second<min){
				min = x.second;
				kitu = x.first;
			}
		}
		Sort.emplace_back(kitu);
		mp.erase(kitu);
	}
}

void solve(){
	int n,cnt = 1e9;
	string s;
	cin >> n >> s;
	string ans = s;
	map<char,int> mp;
	for(char x : s){
		mp[x]++;
	}
	vector<char> Sort;
	Sorting(Sort,mp);
	for(int i=1;i<=n;i++){
		if(n%i==0 && n/i<=26){
			bool flag = false;
			map<char,int> tmp_mp = mp;
			set<char> rec;
			if(tmp_mp.size()<n/i){
				for(int j=1;j<=26 && tmp_mp.size()<n/i;j++){
					if(tmp_mp[j-1+'a'] == 0){
						tmp_mp[j-1+'a'] = 0;
					}
				}
				flag = true;
			}
			if(flag) Sorting(Sort,tmp_mp);
			record(rec,Sort,n/i);
			string tmp_ans = s;
			int tmp_cnt = 0;
			map<char,int> build;
			for(auto x : rec){
				build[x] = i;
			}
			
			for(int j=0;j<n;j++){
				if(build[tmp_ans[j]]>0){
					build[tmp_ans[j]]--;
				}else{
					tmp_cnt++;
					tmp_ans[j] = '?';
				}
			}
			if(tmp_cnt >= cnt) continue;
			for(int j=0;j<n;j++){
				if(tmp_ans[j] == '?'){
					for(auto x : rec){
						if(build[x] > 0){
							tmp_ans[j] = x;
							build[x]--;
							break;
						}
					}
				}
			}
			cnt = tmp_cnt;
			ans = tmp_ans;
		}
	}
	cout << cnt <<'\n' << ans<< '\n';
}

int main(){
	int T; cin >> T;
	while(T--) solve();
}