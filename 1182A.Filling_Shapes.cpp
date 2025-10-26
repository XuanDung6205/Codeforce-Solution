#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main(){
	int n; cin >> n;
	ll ans = pow(2,(n*3)/6);
	(n*3)%6==0 ? cout << ans : cout << 0;
}