#include <stdio.h>
#include <string.h>

int main(){
	char s[2][20];
	scanf("%s%s",s[0],s[1]);
	printf("%s %s\n",s[0],s[1]);
	int d;
	scanf("%d",&d);
	for(int i=0;i<d;i++){
		char t[2][20];
		scanf("%s%s",t[0],t[1]);
		if(strcmp(t[0],s[0])==0){
			strcpy(s[0],t[1]);
			printf("%s %s\n",s[0],s[1]);
		}else if(strcmp(t[0],s[1])==0){
			strcpy(s[1],t[1]);
			printf("%s %s\n",s[0],s[1]);
		}
	}
}
