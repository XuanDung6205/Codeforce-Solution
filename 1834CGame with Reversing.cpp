#include <stdio.h>

int main(){
	int P;
	scanf("%d",&P);
	for(int i=0;i<P;i++){
		int n,cntc=0,cntt=0;
		scanf("%d",&n);
		char s[n+1],t[n+1];
		scanf("%s%s",s,t);
		for(int i=0;i<n;i++){
			if(s[i]==t[i]&&s[i]==t[n-i-1]) continue;
			else{
				if(s[i]!=t[i]) cntt++;
				if(s[i]!=t[n-i-1]) cntc++;
			}
		}
		cntt >= cntc ?  printf("%d\n",cntc*2) : printf("%d\n",cntt*2-1) ;
	}
} 
