#include <bits/stdc++.h>
using namespace std;
// ---- gái gú phù du ---- waifu bất tử ----> :)

typedef long long ll;

int main(){
	string s; cin >> s;
	int n = s.size();
	vector<int> kitu(26,0), backup(26,0);	
	for(int i=0;i<n;i++){
		kitu[s[i]-'a']++;
	}
	backup = kitu;
	int pos = 0;
	for(int i = 0; i<26; i++){
		if(backup[i] != 0){
			int back = pos-1;
			while(back >= 0 && (s[back] == '0' || s[back] <= (i+'a'))){
				if(s[back] != '0'){
					cout << s[back];
					s[back] = '0';
					kitu[s[back]-'a']--;
				}
				back--;
			}
			while(pos < n && kitu[i] > 0){
				if(s[pos] == i+'a'){
					cout << s[pos];
					s[pos] = '0';
					kitu[i]--;
				}else{
					kitu[s[pos]-'a']--;
				}
				pos++;
			}
		}
	}
	for(int i=n-1; i>=0 ;i--){
		if(s[i] != '0') cout << s[i];
	}
}