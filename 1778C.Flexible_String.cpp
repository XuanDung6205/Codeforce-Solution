#include <bits/stdc++.h>
using namespace std;

#define ll long long

ll cnt_num(string s, string t, string bit, int n, map<char,char> mp){
	ll S = 0, cnt = 0;
	for(int i=0;i<n;i++){
		(bit[mp[s[i]]-'a']=='1'||s[i]==t[i])?S+=++cnt:cnt=0;
	}
	return S;
}


void solve(){
	ll n,k, ans = 0, cnt = 0;
	cin >> n >>k;
	string s,t;
	cin >> s >> t;
	map<char,char> mp;
	for(int i=0;i<n;i++){
		if(mp[s[i]]=='\0'){
			mp[s[i]] = 'a'+cnt++;
		}
	}
	string bit(k,'1');
	int len = mp.size();
	for(int i=k;i<len;i++) bit +='0';
	while(true){
		int pos = len;
		ans = max(ans,cnt_num(s,t,bit,n,mp));
		while(pos >= 0 && bit[pos]!='1'){
			pos--;
		}
		if(pos < 0) break;
		if(pos+1<len && bit[pos+1]=='0'){
			bit[pos]='0';
			bit[pos+1] = '1';
		}else{
			int cnt = 0;
			while(pos>=0 && bit[pos]=='1'){
				bit[pos]='0';
				cnt++;
				pos--;
			}
			while(pos>=0 && bit[pos]=='0'){
				pos--;
			}
			if(pos < 0) break;
			else{
				bit[pos]='0';
				bit[++pos] = '1';
			}
			while(cnt>0){
				bit[++pos] = '1';
				cnt--;
			}
		}
	}
	cout << ans <<"\n";
}

int main(){
	int T; cin >> T;
	while(T--) solve();
}