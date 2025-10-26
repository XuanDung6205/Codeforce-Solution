#include <bits/stdc++.h>
using namespace std;

int main(){
	int n, i =0, cnt = 0; cin >> n;
	while(cnt+i <= n) cnt += i++;
	cout << i-1 <<"\n";
	cnt  = 0;
	for(int j=1; j<i-1 ; j++){
		cnt += j;
		cout << j<<" ";
	}
	cout << n-cnt;
}