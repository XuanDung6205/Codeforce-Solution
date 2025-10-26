#include <bits/stdc++.h>
using namespace std;

int main(){
	int T; cin >> T;
	while(T--){
		int n, k;
		cin >> n >> k;
		string s; cin >> s;
		char d =s[0];
		int m=INT_MAX;
		if(k>=25){
			string t(n,'a');
			cout << t<<"\n";
		}else{
			int pos=0;
			char kitu=s[0];
			while(s[pos]-'a'-k<=0&&pos<n){
				kitu = max(kitu,s[pos]);
				s[pos]='a';
				pos++;
			}
			int re = k-(kitu-'a');
			pos==0 ? re = k :0;
			for(int i=pos;i<n&&pos!=0;i++){
				s[i]<=kitu ? s[i]='a' :0;
			}
			for(int i=0;i<n;i++){
				if(s[i]!='a'){
					char f=s[i], l=s[i]-re;
					for(int j=i;j<n;j++){
						if(s[j]<=f&&s[j]>l) s[j] = l;
					}
					break;
				}
			}
			cout <<s<<endl;
		}
	}
}