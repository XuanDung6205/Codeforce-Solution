#include <stdio.h>
#include <string.h>

int main(){
	char s[100100],t[100100];
	scanf("%s%s",s,t);
	int lens=strlen(s),lent=strlen(t);
	if(lens==lent){
		if(strstr(s,t)!=NULL) printf("-1");
	    else printf("%d",lens);
	}else{
		if(lens>lent) printf("%d",lens);
		else printf("%d",lent);
	}
}
