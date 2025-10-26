#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){
	int A[26]={0},B[26]={0};
	char *s=(char*)malloc(100000*sizeof(char));
	char *t=(char*)malloc(100000*sizeof(char));
	scanf("%s%s",s,t);
	if(strlen(s)!=strlen(t)) printf("NO");
	else{
		int len=strlen(s),v=1,S=0;
		for(int i=0;i<len;i++){
			A[s[i]-'a']++;
			B[t[i]-'a']++;
		}
		for(int i=0;i<26;i++){
			if(A[i]!=B[i]){
				printf("NO"); v=0;
				break;
			}
		}
		if(v){
			for(int i=0;i<len;i++){
				if(s[i]!=t[i]) S++;
				if(S>=3){
					printf("NO");
					break;
				}
 			}
 			if(S==2) printf("YES");
		}
	}
}
