#include <bits/stdc++.h>
using namespace std;

int check(vector<int> x, int pos){
	int ans = 0, tmp_a = 0, tmp_d = 0;
	for(int i=0;i<pos;i++){
		if(x[i] < 0) tmp_a += x[i];
		else if(x[i] > 0){
			if(tmp_a+tmp_d+ans+x[i] > ans){
				ans = tmp_a+tmp_d+ans+x[i];
				tmp_a = 0; tmp_d = 0;
			}else tmp_d += x[i];
		}
	}
	return ans;
}

int main(){
	int T; cin >> T;
	while(T--){
		int n,m; cin >> n;
		vector<int> b(100),r(100);
		for(int i=0;i<n;i++){
			cin >> r[i];
		}
		cin >> m;
		for(int i=0;i<m;i++){
			cin >> b[i];
		}
		cout << check(r,n) + check(b,m)<<"\n";
	}
}