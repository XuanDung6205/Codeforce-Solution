#include <stdio.h>
#include <string.h>

int main(){
	char s[30];
	scanf("%s",s);
	int S=26,len=strlen(s);
	for(int i=0;i<len;i++) S+=26;
	printf("%d",S-len);
}
