#include <bits/stdc++.h>
using namespace std;

int main(){
	int T; cin >> T;
	while(T--){
		int a,b,c;
		cin >> a>>b>>c;
		if((a+b+c)%2!=0) cout <<-1<<"\n";
		else{
			if(a+b<=c) cout << a+b<<"\n";
			else cout << (a+b-c)/2 + c <<"\n";
		}
	}
}