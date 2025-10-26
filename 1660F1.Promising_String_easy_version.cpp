#include <bits/stdc++.h>
using namespace std;
// ---- gái gú phù du ---- waifu bất tử ----> :)

typedef long long ll;

bool check(int start, int end, int cnt, int tmp, string &s){
	if(cnt == 0) return true;
	else if(cnt > 0) return false;
	else{
		while(tmp>0 && cnt < 0){
			cnt += 3;
			tmp--;
		}
		if(cnt == 0) return true;
		else return false;
	}
}

void solve(){
	int n;
	string s;
	cin >> n >> s;
	int ans = 0;
	for(int i=0;i<n;i++){
		int cnt = s[i] == '-' ? -1 : 1;
		int tmp = 0;
		int lastPos = -1;
		for(int j=i+1;j<n;j++){
			if(s[j] == '-'){
				cnt--;
				if(j-1 >=0 && s[j-1] =='-' && lastPos != j){
					tmp++;
					lastPos = j;
				}
			}else cnt++;
			if(check(i,j,cnt,tmp,s)) ans++;
		}
	}
	cout << ans<<"\n";
}

int main(){
	int T; cin >> T;
	while(T--) solve();
}