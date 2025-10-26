#include <bits/stdc++.h>
using namespace std;
 
int main(){
	int T; cin >> T;
	while(T--){
		int n,k,res=1,cnt =0;
		cin >> n >> k;
		string s; cin >> s;
		for(int i=0;i<k/2;i++){
			map<char,int> mp;
			int pos1 = i, pos2 = k-i-1, tmp_cnt = 0;
			while(pos1 < n){
				mp[s[pos1]]++;
				mp[s[pos2]]++;
				pos1 += k;
				pos2 += k;
			}
			int max =0;
			for(auto x : mp){
				if(x.second > max) max = x.second;
				tmp_cnt += x.second;
			}
			cnt+= tmp_cnt - max;
		}
		if(k==1){
			map<char,int> mot;
			int MAX = 0;
			for(int i=0;i<n;i++){
				mot[s[i]]++;
				if(mot[s[i]]> MAX) MAX = mot[s[i]];
			}
			res=0;
			cout << n-MAX <<"\n";
		}
		else if(k%2!=0){
			int MAX =0,j=0;
			map<char,int> mid;
			for(int i=0;i<n/k;i++){
				mid[s[k/2+j]]++;
				if(mid[s[k/2+j]]> MAX) MAX = mid[s[k/2+j]];
				j+=k;
			}
			cnt += n/k - MAX;
		}
		if(res) cout << cnt <<"\n";
	}
}