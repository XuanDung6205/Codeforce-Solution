#include <stdio.h>
#include <string.h>

int main(){
	char s[60],s1[60];
	scanf("%s",s);
	strcpy(s1,s);
	strrev(s1);
	if(strcmp(s1,s)!=0) printf("%d",strlen(s));
	else{
		int A[200]={0},S=0,len=strlen(s);
		for(int i=0;i<len;i++){
			if(A[s[i]]==0){
				S++; A[s[i]]++;
			}
		}
		if(S==1) printf("0");	
		else printf("%d",len-1);	
	}
}
