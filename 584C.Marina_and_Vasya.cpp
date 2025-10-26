#include <bits/stdc++.h>
using namespace std;
// ---- gái gú phù du ---- waifu bất tử ----> :)

typedef long long ll;

char findRandom(char a, char b){
	for(int i = 0; i < 26; i++){
		if(i+'a' != a && i+'a' != b){
			return (char)(i+'a');
		}
	}
}

int main(){
	int n, m;
	string s,t;
	cin >> n >> m >> s >> t;
	string ans = s;
	int numSame = 0;
	vector<bool> vis(n,false);
	for(int i=0;i<n;i++){
		if(s[i] == t[i]){
			numSame ++;
		}
	}

	if(n-numSame > m*2) cout <<-1;
	else{
		int numDiff = n - numSame; 
		int cnt = numDiff - m, pos = 0;
		bool st = true;
		while(cnt > 0 && pos < n){
			if(s[pos] != t[pos]){
				if(st){
					ans[pos] = s[pos];
					st = false;
				}else{
					ans[pos] = t[pos];
					st = true;
					cnt--;
					m--;
				}
				vis[pos] = true;
			}
			pos++;
		}
		for(int i = 0 ;i < n && m > 0;i++){
			if(!vis[i] && s[i]  != t[i]){
				ans[i] = findRandom(s[i],t[i]);
				vis[i] = true;
				m--;
			}
		}
		for(int i = 0 ;i < n && m > 0;i++){
			if(!vis[i]){
				ans[i] = findRandom(s[i],t[i]);
				m--;
			}
		}
		cout << ans;
	}	
}