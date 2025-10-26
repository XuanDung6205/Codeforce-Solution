#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main(){
	int T; cin >> T;
	while(T--){
		string s; cin >> s;
		ll p ,len = 0, lens = s.size(),n = lens;
		cin >> p;
		while(len+lens<p){
			len+=lens;
			lens--;
		}
		ll rem = n - lens;
		string t = ""; t+=s[0];
		for(int i=1;i<n;i++){
			if(s[i] < s[i-1]){
				while(t.size()>0 && rem>0 && s[i]<t[t.size()-1]){
					t.pop_back();
					rem--;
				}
			}
			t+=s[i];
			if(t.size()+len>=p && rem == 0){
				break;
			}
		}
		cout << t[p-len-1];
	}
}
