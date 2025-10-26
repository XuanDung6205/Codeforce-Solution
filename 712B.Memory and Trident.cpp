#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

int main(){
	int S=0,A[26]={0};
	char *s=(char*)malloc(100000*sizeof(char));
	scanf("%s",s);
	int len=strlen(s);
	if(len%2!=0) printf("-1");
	else{
		for(int i=0;i<len;i++){
		    A[s[i]-'A']++;
		}
		S= abs(A['L'-'A']-A['R'-'A']) + abs(A['U'-'A']-A['D'-'A']);
		printf("%d",S/2);
	}
	free(s);
}
