#include <bits/stdc++.h>
using namespace std;

#define ll long long

bool check(int cnt){
	int S = 0;
	while(cnt > 0){
		S += cnt%10;
		cnt/=10;
	}
	return S == 10;
}

int main(){
	int k;
	cin >> k;
	int cnt = 19;
	vector <int> ve;
	while(ve.size()<k){
		if(check(cnt)) ve.emplace_back(cnt);
		cnt += 9;
	}
	cout << ve[k-1];
}