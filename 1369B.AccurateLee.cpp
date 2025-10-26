#include <stdio.h>

int main(){
	int T;
	scanf("%d",&T);
	for(int q=0;q<T;q++){
		int n,F=0,E=0;
		scanf("%d",&n);
		char s[n+1],pre[n+1],suf[n+1];
		scanf("%s",s);
		int i=0,j=n-1;
		while(s[i]=='0'&&i<n) pre[F++] = s[i++];
		pre[F]='\0';
		while(s[j]=='1'&&j>=0) suf[E++] = s[j--];
		suf[E]='\0';
//		printf("%d %d\n",i,j);
		if(i-j==1) printf("%s%s\n",pre,suf);
		else if(i==0&&j==n-1) printf("0\n");
		else printf("%s0%s\n",pre,suf);
	}
}
