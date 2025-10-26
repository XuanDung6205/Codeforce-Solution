#include <bits/stdc++.h>
using namespace std;

int main(){
	int T; cin >> T;
	while(T--){
		int n; cin >> n;
		vector<string> s(n); // lưu chuỗi s
		map<char,bool> kitu; // lưu chữ cái đã xuất hiện trước đó
		map<string,map<char,int>> tan_suat; // lưu tần suất chữ cái mỗi chuỗi
		for(int i=0;i<n;i++){
			cin >> s[i];
			int len = s[i].size();
			map <char,int> tmp;
			for(int j=0;j<len/2;j++){
				kitu[s[i][j]]=true;
				tmp[s[i][j]]++;
				tmp[s[i][len-j-1]]++;
				kitu[s[i][len-j-1]]=true;
			}
			len%2!=0 ? (tmp[s[i][len/2]]++,kitu[s[i][len/2]]=true) :0;
			tan_suat[s[i]] = tmp;
		}
		int ans=0;
		for(auto it : kitu){
			int Max=0;
			// cout << it.first<<endl;
			vector<int> chenh_lech;
			for(int i=0;i<n/2;i++){
				int l= tan_suat[s[i]][it.first];
				int r= tan_suat[s[n-i-1]][it.first];
				chenh_lech.emplace_back(l-(s[i].size()-l));
				chenh_lech.emplace_back(r-(s[n-i-1].size()-r));
			}
			if(n%2!=0 ){
				int num = tan_suat[s[n/2]][it.first];
				chenh_lech.emplace_back(num-(s[n/2].size()-num));
			} 
			// for(int i=0;i<chenh_lech.size();i++) cout << chenh_lech[i]<<" ";
			// cout<<endl;
			sort(chenh_lech.begin(),chenh_lech.end(),greater<>());
			int sl=0;
			for(int i=0;i<chenh_lech.size();i++){
				if(sl+chenh_lech[i]>0) Max++,sl+=chenh_lech[i];
				else break;
				// cout << chenh_lech[i]<<" ";
			}
			// cout << Max<<endl;
			ans = max(Max,ans);
			if(ans==n){
				break;
			}
			// cout << endl;
		}
		cout <<ans<<"\n";
	}
}