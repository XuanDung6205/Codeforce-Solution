#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

int main(){
	int n,max =n,turn=2;
	scanf("%d",&n);
	char s[n+1];
	scanf("%s",s);
	for(int i=n/2-1;i>=0;i--){
		char t[i+10],r[i+10];
		strncpy(t,s,i+1);
		t[i+1]='\0';
		strncpy(r,s+i+1,i+1);
		r[i+1]='\0';
		if(strcmp(t,r)==0){
			int cnt = i+1;
			printf("%d",n-cnt*2+cnt+1);
			return 0;
		}
	}
	printf("%d",n);
}
