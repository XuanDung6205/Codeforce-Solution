#include <stdio.h>

int main(){
	int n;
	scanf("%d",&n);
	char s[n+100],l,r;;
	scanf("%s",s);
	long long cntl=0,cntr=0,i=0,j=n-1;
	l=s[0];r=s[n-1];
	while(s[i]==l&&i<n){
		cntl++; i++;
	}
	while(s[j]==r&&j>=0){
		j--; cntr++;
	}
	if(l!=r) printf("%lld",(cntr+cntl+1)%998244353);
	else printf("%lld",((cntl+1)*(cntr+1))%998244353);	
}
