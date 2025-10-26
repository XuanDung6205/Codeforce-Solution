#include <bits/stdc++.h>
using namespace std;

int main(){
	int n,k; cin >> n >> k;
	char kitu = 'a';
	string s = "";
	for(int i=0;i<k;i++){
		s+= (kitu+i);
		s+= (kitu+i);
	}
	char fi = 'a', se ='a';
	for(int i=0;i<k-2;i++){
		string tmp = "";
		for(int j=i+1;j<k;j++){
			tmp += fi+i;
			tmp += se+j;
		}
		s += tmp.substr(1);
	}
	while(s.size()<n){
		s+=s;
	}
	s+='a';
	cout << s.substr(0,n);
}