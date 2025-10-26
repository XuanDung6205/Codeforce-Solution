#include <bits/stdc++.h>
using namespace std;

bool check1(string s,int n){
	int cnt=0;
	for(int i=0;i<n-6;i++){
		if(s[i]=='a'&&s[i+1]=='b'&&s[i+2]=='a'&&s[i+3]=='c'){
			if(s[i+4]=='a'&&s[i+5]=='b'&&s[i+6]=='a'){
				cnt++;
			}
		}
		if(cnt>=2) return false;
	}
	if(cnt==0) return false;
	return true;
}

int main(){
	int T; cin >> T;
	while(T--){
		int n,cnt=0; cin >> n;
		string s; cin >> s;
		string t="abacaba";
		bool ans=check1;
		if(!ans) cout <<"NO\n";
		else{
			if(cnt==0){
				string r = s;
				for(int i=0;i<n-6;i++){
					int pos=0;
					bool vis = true;
					for(int j=i;j<i+7;j++,pos++){
						if(s[j]!=t[pos] && s[j]!='?'){
							vis=false;
							break;
						}
					}
					if(vis){
						pos=0;
						for(int j=i;j<i+7;j++,pos++){
							if(s[j]=='?'){
								s[j]=t[pos];
							}
						}
						vis = check1(s,n);
						if(vis) goto x;
						s=r;
					}
				}
				cout <<"NO\n";
			}else{
				x:
				cout <<"YES\n";
				for(int i=0;i<n;i++){
					s[i]=='?' ? cout <<'z' : cout <<s[i];
				}
				cout << "\n";
			}
			
		}
	}
}
