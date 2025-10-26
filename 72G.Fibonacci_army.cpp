#include <bits/stdc++.h>
using namespace std;

int main(){
	int n; cin >> n;
	vector<int> fib;
	fib.emplace_back(1);
	fib.emplace_back(2);
	while(fib.size()<n){
		int f = fib[fib.size()-2];
		int s = fib[fib.size()-1];
		fib.emplace_back(f+s);
	}
	cout << fib[n-1];
}