#include <stdio.h>
#include <string.h>

int main(){
	int t;
	scanf("%d",&t);
	for(int i=0;i<t;i++){
		int S=0,A[200]={0},B[200]={0};
		char s[60];
		scanf("%s",s);
		for(int j=0;j<strlen(s);j++){
			A[s[j]]++;
		}
		for(int j='a';j<='z';j++){
			if(A[j]>0){
				S++;
			}
			B[s[j]]++;
		}
		if(S==1) printf("-1\n");
		else printf("%d\n",strlen(s)-1);
	}
}
