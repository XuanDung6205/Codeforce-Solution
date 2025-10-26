#include <bits/stdc++.h>
using namespace std;

int main(){
	int n,k; cin >> n >> k;
	string s,t=""; cin >> s;
	while(t.size()<k) t+=s;
	t = t.substr(0,k);
	for(int i=n-1;i>0;i--){
		string r = s.substr(0,i), f="";
		while(f.size()<k) f+=r;
		f = f.substr(0,k);
		if(f < t) t = f;
	}
	cout << t;
}