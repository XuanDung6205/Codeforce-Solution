#include <stdio.h>
#include <string.h>

int main(){
	int t;
	scanf("%d",&t);
	for(int i=0;i<t;i++){
		int n,k;
		scanf("%d%d",&n,&k);
		char s[n+1],s1[n+1];
		scanf("%s",s);
		strcpy(s1,s);
		if(k==0) printf("1\n");
		else{
			if(strcmp(s,strrev(s1))==0) printf("1\n");
		    else printf("2\n");
		}
	}
}
