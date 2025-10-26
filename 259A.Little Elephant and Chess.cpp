#include <stdio.h>
#include <string.h>

int Check(char *s){
	int len=strlen(s);
	if(strstr(s,"BB")!=NULL) return 0;
	else if(strstr(s,"WW")!=NULL) return 0;
	return 1;
}

int main(){
	char s[8][9];
	for(int i=0;i<8;i++) scanf("%s",s[i]);
	for(int i=0;i<8;i++){
		if(!Check(s[i])){
			printf("NO");
			return 0;
		}else if(s[i][0]==s[i][7]){
			printf("NO");
			return 0;
		}
	}
	printf("YES");
}
