#include <bits/stdc++.h>
using namespace std;
// ---- gái gú phù du ---- waifu bất tử ----> :)

typedef long long ll;

int main(){
	string s;
	int a,b;
	cin >> s >> a >> b;
	int n = s.size(), mod = 0;
	vector<int> ltor(n+1,0), rtol(n+1,0);
	for(int i=1;i<n-1;i++){
		ltor[i] = (ltor[i-1] * 10 + (s[i-1]-'0')) % a;
	}
	int p = 1;
	for(int i = n-1; i>0; i--){
		rtol[i] = ((s[i]-'0') * (p) + rtol[i+1])%b;
		p = (p * 10) % b;
	}
	for(int i=1;i<n;i++){
		if(ltor[i] == 0 && rtol[i]==0){
			string r = s.substr(i);
			if(r[0] != '0'){
				cout<<"YES\n";
				cout << s.substr(0,i)<<"\n" << r <<"\n";
				return 0;
			}
		}
	}
	cout <<"NO\n";
}