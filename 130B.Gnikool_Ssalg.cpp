#include <bits/stdc++.h>
using namespace std;

int main(){
	string s;
	cin >> s;
	int ab=0,ba=0,aba=0,bab=0;
	for(int i=0;i<s.size()-1;i++){
		if(s[i]=='A'&&s[i+1]=='B'){
			if(s[i+2]=='A'&&i+2<s.size()) aba=1;
			else ab=1;
			if(((aba||bab)&&(ab||ba))||ab&&ba||aba&&bab){
				cout <<"YES"; return 0;
			}else{
				if(aba) i++;
				i++; continue;
			}
		}
		if(s[i]=='B'&&s[i+1]=='A'){
			if(s[i+2]=='B'&&i+2<s.size()) bab=1;
			else ba=1;
			if(((aba||bab)&&(ab||ba))||ab&&ba||aba&&bab){
				cout <<"YES"; return 0;
			}else{
				if(bab) i++;
				i++; continue;
			}
		}

	}
	cout <<"NO";
}