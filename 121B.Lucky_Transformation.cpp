#include <bits/stdc++.h>
using namespace std;

int main(){
	int n,k; cin >> n >> k;
	string s; cin >> s;
	for(int i=0;i<n-1 && k>0;i++){
		if(i+2<n && s[i]=='4'&&s[i+1]=='4'&&s[i+2]=='7'){
			if((i+2)%2!=0){
				s[i+2] = '4';
				k--;
			}else{
				if(k%2!=0){
					s[i+1] = '7';
				}
				break;
			}
		}else if(i+2<n && s[i]=='4'&&s[i+1]=='7'&&s[i+2]=='7'){
			if((i+1)%2==0){
				s[i] = '7';
				k--;
			}else{
				if(k%2!=0){
					s[i+1] = '4';
				}
				break;
			}
		}else if(s[i]=='4'&&s[i+1]=='7'){
			if((i+1)%2==0) s[i] = '7';
			else s[i+1] = '4';
			k--;
		}
	}
	cout << s;
}