#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){
	char s[100100],t[100100];
	scanf("%s",s);
	int len=strlen(s),h=0;
	char kitu=s[len-1];
	for(int i=len-1;i>=0;i--){
	    if(s[i]>=kitu){
	    	t[h++]=s[i];
	    	kitu=s[i];
		}
	}
	t[h]='\0';
	printf("%s",strrev(t));
}
