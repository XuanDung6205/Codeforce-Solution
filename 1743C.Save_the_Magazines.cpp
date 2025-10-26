#include <bits/stdc++.h>
using namespace std;
// gái gú phù du, waifu bất diệt

void solve(){
	int n, ans = 0; cin >> n;
	string s; cin >> s;
	vector<int> vec(n);
	for(int i=0;i<n;i++)
		cin >> vec[i];
	int pos = 0, sum = 0;
	while(pos<n && s[pos]=='1'){
		pos++;
	}
	while(pos < n){
		while(pos < n && s[pos]=='0') {
			pos++;
		}
		if(pos<n && vec[pos] < vec[pos-1]){
			if(s[pos-1] == '0'){
				s[pos] = '0';
				s[pos-1] = '1';
			}else{
				int tmp_pos = pos-1;
				while(s[tmp_pos] == '1'){
					tmp_pos--;
				}
				if(vec[pos] < vec[tmp_pos]){
					s[tmp_pos] = '1';
					s[pos] = '0';
				}
			}
		}
		pos++;
	}
	for(int i=0;i<n;i++){
		if(s[i]=='1') sum += vec[i];
	}
	cout << sum <<"\n";
}

int main(){
	int T; cin >> T;
	while(T--) solve();
}