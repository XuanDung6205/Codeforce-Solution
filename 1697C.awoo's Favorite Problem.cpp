#include <stdio.h>

int main(){
	int T;
	scanf("%d",&T);
	for(int q=0;q<T;q++){
		int n,A[3]={0},B[3]={0};
		scanf("%d",&n);
		char s[n+1],t[n+1];
		scanf("%s%s",s,t);
		for(int i=0;i<n/2;i++){
			A[s[i]-'a']++;     
			A[s[n-i-1]-'a']++;
			B[t[i]-'a']++;
			B[t[n-i-1]-'a']++;
		}
		if(n%2!=0){
			A[s[n/2]-'a']++; B[t[n/2]-'a']++;
		}
		int res =1;
		for(int i=0;i<3;i++){
			if(A[i]!=B[i]){
				printf("NO\n");
				res =0;
				break;
			}
		}
		if(!res) continue;
		for(int i=0;i<n;i++){
			if(s[i]!=t[i]){
				int pos =i;
				if(t[i]=='a'){
					if(s[i]=='b'){
						while(s[pos]=='b'&&pos>=0) pos--;
						if(s[pos]!='a'){
							res =0; break;
						}else{
							s[pos]='b';
							s[i]='a';
						}
					}else{
						res=0; break;
					}
				}else if(t[i]=='b'){
					if(s[i]=='c'){
						while(s[pos]=='c'&&pos>=0) pos--;
						if(s[pos]!='b'){
							res=0; break;
						}else{
							s[pos]='c';
							s[i]='b';
						}
					}else{
						while(s[pos]=='a'&&pos<n) pos++;
						if(s[pos]!='b'){
							res=0; break;
						}else{
							s[pos]='a';
							s[i]='b'; 
						}
					}
				}else{
					if(s[pos]=='b'){
						while(s[pos]=='b'&&pos<n) pos++;
						if(s[pos]!='c'){
							res =0; break;
						}else{
							s[pos]='b';
							s[i]='c';
						}
					}else{
						res=0; break;
					}
				}
			}
		}
		res ? printf("YES\n"): printf("NO\n");
	}
}
