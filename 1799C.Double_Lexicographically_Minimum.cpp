#include <bits/stdc++.h>
using namespace std;
// ---- gái gú phù du ---- waifu bất tử ----> :)

typedef long long ll;

void build(string &ans, int x, char k, int &l, int &r){
	while(x > 0){
		ans[l++] = ans[r--] = k;
		x--;
	}
}

void solve(){
	string s; cin >> s;
	int n = s.size(), l = 0, r = n-1, pos = 0;
	string ans(n,'.');
	vector<int> num(26,0);
	for(int i = 0;i<n;i++){
		num[s[i]-'a']++;
	}
	
	for(int i=0;i<26;i++){
		if(num[i] > 0){
			build(ans,num[i]/2,i+'a',l,r);
			if(num[i] % 2 == 0){
				num[i] = 0;
			}else{
				num[i] = 1;
				pos = i+1;
				break;
			}
		}
			
	}
	int cnt = 0, Min = pos-1;
	for(int i = pos; i<26;i++){
		if(num[i] > 0) cnt++;
	}
	if(cnt <= 1){
		for(int i = 0; i < 26;i++){
			if(num[i] > 0){
				build(ans,num[i]/2,i+'a',l,r);
				if(num[i] % 2 == 0){
					num[i] = 0;
				}else{
					num[i] = 1;
				}
			}
		}
		char k = '?';
		for(int i=0;i<26;i++){
			if(k == '?' && num[i] > 0){
				k = char(i+'a');
				ans[r--] = k;
			}else if(k != '?' && num[i] > 0){
				ans[l++] = char(i+'a');
			}
		}
	}else{
		ans[r--] = char(Min+'a');
		num[Min]--;
		for(int i=0;i<26;i++){
			while(num[i] > 0){
				ans[l++] = char(i+'a');
				num[i]--;
			}
		}
	}
	cout  << ans <<"\n";
}

int main(){
	int T; cin >> T;
	while(T--) solve();	
}