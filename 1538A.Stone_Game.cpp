#include <bits/stdc++.h>
using namespace std;

int main(){
	int T; cin >> T;
	while(T--){
		int n; cin >> n;
		vector<int> st(n);
		int M=0,m=INT_MAX,posM,posm;
		for(int i=0;i<n;i++){
			cin >> st[i];
			if(M<st[i]){
				M = st[i];
				posM=i;
			}
			if(m>st[i]){
				m = st[i];
				posm=i;
			}
		}
		int ltr=0,rtl=0,lar=0;
		ltr = max(posm,posM)+1;
		rtl = n - min(posm,posM);
		lar = min(posm,posM)+1 + (n-max(posm,posM));
		cout << min({ltr,rtl,lar})<<"\n";
	}	
}