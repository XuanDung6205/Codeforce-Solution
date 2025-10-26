#include <bits/stdc++.h>
using namespace std;
// gái gú phù du, waifu bất tử

int main(){
	int n; cin >> n;
	string s; cin >> s;
	vector<char> vowel = {'a','e','i','o','u','y'};
	vector<int> v(26,0), exc(26,0);
	for(int i=0;i<6;i++){
		v[vowel[i]-'a'] = 1;
	}
	exc['o'-'a'] = 1;
	exc['e'-'a'] = 1;
	string ans = "";
	for(int i=0;i<n;i++){
		if(v[s[i]-'a'] == 1){
			char k = s[i];
			int cnt = 0;
			while(i<n && s[i] == k){
				i++;
				cnt++;
			}
			if(exc[k-'a'] == 1){
				if(cnt == 2){
					ans += k;
					ans += k;
				}else{
					ans += k;
				}
			}else ans += k;
			i--;
		}else ans += s[i];
	}
	cout << ans;
}