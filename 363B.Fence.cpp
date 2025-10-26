#include <bits/stdc++.h>
using namespace std;

int main(){
	int n,k;
	cin >> n >> k;
	vector<int> ve(n);
	for(int i=0;i<n;i++){
		cin >> ve[i];
	}
	int l=0,r=0, m = 1e9;
	int ans = 0, pos = -1;
	while(r<n){
		ans += ve[r];
		if(r-l+1==k){
			if(m > ans){
				m = ans;
				pos = l+1;
			}
			ans -= ve[l];
			l++;
		}
		r++;
	}
	cout << pos;
}