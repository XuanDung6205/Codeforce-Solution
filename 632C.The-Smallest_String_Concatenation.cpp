#include <bits/stdc++.h>
using namespace std;
// ---- gái gú phù du ---- waifu bất tử ----> :)

typedef long long ll;

bool cmp(string a, string b){
	string x = a+b;
	string y = b+a;
	if(x > y) return true;
	else return false;
}

int main(){
	int n; cin >> n;
	vector<string> s(n);
	for(int i=0;i<n;i++){
		cin >> s[i];
	}
	sort(s.begin(), s.end(), cmp );
	for(int i=n-1;i>=0;i--){
		cout << s[i];
	}
}
