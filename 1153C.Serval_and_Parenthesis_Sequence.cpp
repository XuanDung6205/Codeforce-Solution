#include <bits/stdc++.h>
using namespace std;
// ---- gái gú phù du ---- waifu bất tử ----> :)

typedef long long ll;

int main(){
	int n; cin >> n;
	string s; cin >> s;

	if(s[0] == ')' || s[n-1] =='(' || n%2!=0){
		cout <<":(";
		return 0;
	}

	int cnt =0, qm = 0;
	for(int i=0;i<n;i++){
		if(s[i] == '(') cnt++;
		else if(s[i] == ')') cnt--;
		else qm++;
	}
	if(cnt < 0){
		for(int i=0;i<n && cnt<0;i++){
			if(s[i] == '?'){
				s[i] = '(';
				cnt++;
				qm--;
			}
		}
	}else if(cnt > 0){
		for(int i=n;i>=0 && cnt > 0;i--){
			if(s[i] == '?'){
				s[i] = ')';
				cnt--;
				qm--;
			}
		}
	}
	if(qm % 2 != 0){
		cout <<":(";
		return 0;
	}else{
		int half = qm / 2;
		for(int i=0;i<n;i++){
			if(s[i] == '?'){
				if(half > 0){
					s[i] = '(';
					half--;
				}else{
					s[i] = ')';
				}
			}
		}
	}
	cnt = 0;
	for(int i=0;i<n-1;i++){
		if(s[i] == '(') cnt++;
		else if(s[i] ==')') cnt--;

		if(cnt == 0){
			cout <<":(";
			return 0;
		}
	}
	cnt--;
	if(cnt != 0) cout << ":(";
	else cout << s <<endl;
	
}