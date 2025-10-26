#include <bits/stdc++.h>
using namespace std;

int main(){
	int T; cin >> T;
	for(int q=0;q<T;q++){
		long n; cin >>n;
		string s; cin >> s;
		int l=0,r=s.length()-1,res=0;
		while(s[l]==s[r]) l++, r--;
		string t(s.rbegin(),s.rend());
		if(l>=r) cout << s << endl;
		else{
			if(s[l]<s[r]){
				n%2==0 ? cout << s<<"\n" : cout << s << t<<"\n";
			}else{
				n%2==0 ? cout <<t<<s<<"\n" : cout << t <<"\n";
			}
		}
	}
}
