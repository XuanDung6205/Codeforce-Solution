#include <bits/stdc++.h>
using namespace std;
// gái gú phù du, waifu bất tử

bool check(int mid, vector<int> &v, string s, string &t){
	for(int i=0;i<=mid;i++){
		s[v[i]] = '|';
	}
	int j=0;
	for(int i=0;i<s.size();i++){
		if(j<t.size() && s[i] == t[j]){
			j++;
		}
	}
	if(j == t.size()) return true;
	return false;
}
 
int main(){
	string s,t;
	cin >> s >> t;
	int len = s.size(), ans = 0;
	vector<int> v(len);
	for(int i=0;i<len;i++){
		cin >> v[i];
		v[i]--;
	}
	int l = 0, r = len-1;
	while(l <= r){
		int mid = (l+r)/2;
		if(check(mid,v,s,t)){
			l = mid+1;
			ans = max(mid+1,ans);
		}else r = mid-1;
	}
	cout << ans;
}
