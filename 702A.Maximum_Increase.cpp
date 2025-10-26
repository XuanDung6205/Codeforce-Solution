#include <bits/stdc++.h>
using namespace std;

int main(){
	int n; cin >> n;
	vector<int> A(n);
	for(int i=0;i<n;i++){
		cin >> A[i];
	}
	int M=1,tmp=1;
	for(int i=0;i<n-1;i++){
		if(A[i]<A[i+1]) tmp++;
		else{
			M = max(M,tmp);
			tmp=1;
		}
	}
	M = max(M,tmp);
	cout <<M<<"\n";
}