#include <bits/stdc++.h>
using namespace std;

int main(){
	int n,cnt=0; cin >> n;
	int num=1;
	for(int i=0;i<n-1;i++){
		num+=4+i*4;
	}
	cout << num;
}