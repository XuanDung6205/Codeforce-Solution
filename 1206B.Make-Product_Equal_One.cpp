#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main(){
	int n; cin >> n;
	ll ans = 0, cnt_am=0,cnt0=0;
	for(int i=0;i<n;i++){
		int x; cin >> x;
		x < 0 ? cnt_am++ :0;
		x == 0 ?  cnt0++ : ans += abs(abs(x)-1);
	}
	if(cnt_am%2!=0 && !cnt0){
		ans+=2;
	}
	ans += cnt0;
	cout << ans<<"\n";
}