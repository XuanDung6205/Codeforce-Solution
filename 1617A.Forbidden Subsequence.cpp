#include <stdio.h>
#include <string.h>

int main(){
	int t;
	scanf("%d",&t);
	for(int i=0;i<t;i++){
		char s[150],t[4];
		scanf("%s %s",s,t);
		int A[200]={0};
		for(int j=0;j<strlen(s);j++){
			A[s[j]]++;
		}
		if(A['a']!=0&&A['b']!=0&&A['c']!=0){
			if(strcmp(t,"abc")==0){
			    strcpy(t,"acb");
		    }else strcpy(t,"abc");
		    for(int j=0;j<4;j++){
			while(A[t[j]]>0){
				printf("%c",t[j]);
				A[t[j]]--;
			}
		}
	}
		for(int j='a';j<='z';j++){
			while(A[j]>0){
				printf("%c",j);
				A[j]--;
			}
		}
		printf("\n");
	}
}
