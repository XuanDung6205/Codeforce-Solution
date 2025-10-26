#include <stdio.h>
#include <string.h>

int main(){
	int T;
	scanf("%d",&T);
	for(int q=0;q<T;q++){
		int n,max=1;
		scanf("%d",&n);
	    char s[n+1],t[n+1];
	    scanf("%s",s); strcpy(t,s);
	    for(int i=2;i<=n;i++){
	    	char fr[n+1],en[n+1];
	    	strncpy(fr,s,i-1);
	    	fr[i-1] ='\0';
	    	strncpy(en,s+i-1,n-i+1);
	    	en[n-i+1]='\0';
	    	(n-i+1)%2!=0 ? strrev(fr) :0;
	    	strcat(en,fr);	    	
	    	(strcmp(en,t)==-1) ? (strcpy(t,en),max=i): 0;
		}
		printf("%s\n%d\n",t,max);
	}
}
