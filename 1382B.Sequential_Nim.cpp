#include <bits/stdc++.h>
using namespace std;

void solve(){
	int n, cnt = 0;
	cin >> n;
	bool gr_one = true;
	vector<int> ve(n);
	for(int i=0;i<n;i++){
		cin >> ve[i];
		if(ve[i]>1) gr_one = false;
		if(ve[i]==1 && gr_one == true) cnt++;
	}
	if((cnt%2==0&&gr_one == false) || (cnt%2!=0&&gr_one==true)) cout << "First\n";
	else cout << "Second\n";
}

int main(){
	int T; cin >> T;
	while(T--) solve();
}