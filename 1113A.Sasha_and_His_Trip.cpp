#include <bits/stdc++.h>
using namespace std;

int main(){
	int n,v,money; cin >> n >> v;
	if(v>=n){
		cout << n-1;
	}else{
		money = v;
		for(int i=2;i<=n-v;i++){
			money+=i;
		}
		cout <<money;
	}
}
