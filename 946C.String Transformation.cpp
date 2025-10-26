#include <stdio.h>
#include <string.h>

int main(){
	char s[100100],t[30]="abcdefghijklmnopqrstuvwxyz";
	scanf("%s",s);
	int len = strlen(s),cnt=0;
	char k[100100];
	strcpy(k,s);
	for(int i=0;i<len;i++){
		if(k[i]<=t[cnt]){
			k[i]=t[cnt];
			cnt++;
		}
		if(cnt>=26){
			printf("%s",k);
			return 0;
		}
	}
	printf("-1");
} 
