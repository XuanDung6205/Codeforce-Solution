#include <bits/stdc++.h>
using namespace std;

long long LuyThua(int x, int k){
	long long S=1;
	for(int i=0;i<k;i++){
		S*= x;
	}
	return S;
}

int main(){
	string s ="codeforces";
	long long n,x=1,k=10;
	cin >> n;
	long long LTx = LuyThua(x,k),LTy = LuyThua(x+1,10-k);
	while(LTx*LTy<n){
		k--;
		if(k<0) x++,k=10;
		LTx = LuyThua(x,k);
		LTy = LuyThua(x+1,10-k);
	}
	// cout << x<<" "<<k<<endl;
	for(int i=0;i<10-k;i++){
		string t(x+1,s[i]);
		cout << t;
	}
	for(int i=10-k;i<10;i++){
		string t(x,s[i]);
		cout << t;
	}
}