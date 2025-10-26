#include <stdio.h>
#include <string.h>

int main(){
	int cnt=0;
	char s[100100],t[100100];
	scanf("%s%s",s,t);
	int len = strlen(s),sublen = strlen(t);
	for(int i=0;i <= len -sublen ;i++){
		char k[100100];
		strncpy(k,s+i,sublen);
		if(strcmp(k,t)==0){
			cnt++; i+=sublen-1;
		}
	}
	printf("%d",cnt);
}
