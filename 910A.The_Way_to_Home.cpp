#include <bits/stdc++.h>
using namespace std;

int main(){
	int n,d,i=0; cin >> n >> d;
	string s; cin >> s;
	int ans = 0;
	while(i<n-1){
		int pos = i+d;
		if(i+d>n) pos = n-1;
		while(s[pos]=='0'){
			pos--;
		}
		if(pos == i){
			cout <<-1;
			return 0;
		}else{
			i=pos;
			ans++;
		}
	}
	cout <<ans;
}