#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main(){
	int k=0;
	char s[1010],t[2][1010];
	scanf("%s",s);
	char *token=strtok(s,".");
	while(token!=NULL){
	    strcpy(t[k],token);
	    k++;
	    token=strtok(NULL,".");
	}
	if(t[0][strlen(t[0])-1]=='9'){
		printf("GOTO Vasilisa.");
	}else if(t[1][0]<'5'){
		printf("%s",t[0]);
	}else if(t[1][0]>='5'){
		printf("%.*s",strlen(s)-1,s);
		int so = t[0][strlen(t[0])-1]-47;
		printf("%d",so);
	}
}
