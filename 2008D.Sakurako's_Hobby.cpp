#include <bits/stdc++.h>
using namespace std;
// gái gú phù du, waifu bất diệt

void solve(){
	int n; cin >> n;
	vector<int> vec(n), ans(n,0), visited(n,0), idx(n,-1);
	for(int i=0;i<n;i++){
		cin >> vec[i];
	}
	string s; cin >> s;
	// lưu giá trị vec[i] trong chỉ mục s[i]
	for(int i=0;i<n;i++){
		s[i]=='0' ? idx[vec[i]-1] = i : 0;
	}
	for(int i=0;i<n;i++){
		if(s[i]=='0' && visited[i]==0){
			int num = vec[i]-1, cnt = 0;
			vector<int> tmp;
			while(visited[num]==0){
				tmp.emplace_back(num);
				if(idx[num] != -1) cnt++;
				visited[num] = 1;
				num = vec[num] - 1;
			}
			for(auto x : tmp){
				ans[x] = cnt;
			}
		}
	}
	for(int i=0;i<n;i++){
		cout << ans[vec[i]-1] <<" ";
	}
	cout <<"\n";
}

int main(){
	int T; cin >> T;
	while(T--) solve();
}