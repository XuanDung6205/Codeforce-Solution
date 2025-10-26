#include <stdio.h>
#include <stdlib.h>
#include <string.h>
 
int main(){
	char s[10000];
	scanf("%s",s);
	char t[3][10000];
	int h=0;
	char *token = strtok(s,".e");
	while(token!=NULL){
		strcpy(t[h++],token);
		token = strtok(NULL,".e");
	}
	int val = atoi(t[2]);
	printf("%s",t[0]);
	if(val!=0&&t[0][0]!='0'){
		if(val>strlen(t[1])){
			printf("%s",t[1]);
			int cnt = val-strlen(t[1]);
			for(int i=0;i<cnt;i++) printf("0");
		}else if(val==strlen(t[1])) printf("%s",t[1]);
		else{
			int len = strlen(t[1]);
			for(int i=0;i<len;i++){
				printf("%c",t[1][i]);
				if(i+1==val){
					printf(".%s",t[1]+i+1);
					break;
				}
			}
		}
	}else{
		if(strlen(t[1])!=1) printf(".%s",t[1]);
		else{
			if(t[1][0]!='0') printf(".%s",t[1]);
		}
	}
	
}
