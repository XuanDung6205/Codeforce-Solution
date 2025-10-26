#include <bits/stdc++.h>
using namespace std;
// ---- gái gú phù du ---- waifu bất tử ----> :)

typedef long long ll;

// value of max, number
pair<int,int> check(int n){
	ll x = 0, m = 0, cur = 0, cnt = 1;
	while(n > 0){
		if(x <= n%10){
			x = n%10;
			m = cur;
		}
		cur = (n%10)*cnt + cur;
		cnt*=10;
		n/=10;
		
	}
	if(m != 9){
		return make_pair(x,1);
	}
	return make_pair(x,m/x+1);
}

int main(){
	ll n, cnt = 0; cin >> n;
	while(n > 0){
		pair<int,int> x = check(n);
		cnt += x.second;
		n -= x.second * x.first;
	}
	cout << cnt;
}