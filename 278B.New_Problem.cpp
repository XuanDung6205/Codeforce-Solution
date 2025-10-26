#include <bits/stdc++.h>
using namespace std;

int main(){
	int n; cin >> n;
	string s = "",t;
	while(n--){
		cin >> t;
		s+=t;
		s+='|';
	}
	t="a";
	while(s.find(t)!=-1){
		int pos = t.size() - 1;
		t[pos]++;
		while(t[pos]>'z'&&pos>=0){
			t[pos]='a';
			pos--;
			if(pos>=0) t[pos]++;
		}
		if(pos<0) t+='a';
	}
	cout << t;
}