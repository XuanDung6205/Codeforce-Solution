#include <stdio.h>
#include <string.h>

int main(){
	char s[100100];
	scanf("%s",s);
	printf("4\n");
	int len = strlen(s);
	len += len -2;
	len++;
	len+=len-2;	
	printf("R 2\nL 2\nR 2\nR %d",len-1);
}



