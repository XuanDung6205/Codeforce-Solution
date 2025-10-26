#include <stdio.h>
#include <string.h>

int main(){
	char s[15];
	scanf("%s",s);
	int A[200]={0};
	for(int i=0;i<strlen(s);i++){
		A[s[i]]++;
	}
	int verd=1;
	for(int i='z';i>='a';i--){
		while(A[i]>0){
			verd=0;
			printf("%c",i);
			A[i]--;	
		}
		if(!verd) break;
	}
}
