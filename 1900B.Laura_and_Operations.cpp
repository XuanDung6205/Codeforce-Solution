#include <bits/stdc++.h>
using namespace std;

int check(int f, int s, int l){
	if(l%2!=0) s-=1;
	if(s%2==0) return 1;
	else return 0;
}

int main(){
	int T; cin >> T;
	while(T--){
		int a,b,c; cin >> a >> b >> c;
		cout << check(a,b,c)<<" ";
		cout << check(b,a,c)<<" ";
		cout << check(c,a,b)<<"\n";
	}
}