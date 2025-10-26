#include <stdio.h>
#include <string.h>

int main(){
	int t;
	scanf("%d",&t);
	for(int i=0;i<t;i++){
		char s[1100],s1[1100];
		int A[200]={0};
		scanf("%s",s);
		strcpy(s1,s);
		strrev(s1);
		if(strcmp(s,s1)==0){
			int len=strlen(s),S=0;
			for(int j=0;j<len;j++) A[s[j]]++;
			for(int j='a';j<='z';j++){
				if(A[j]>0) S++;
			}
			if(S==1) printf("-1\n");
			else{
				for(int j='a';j<='z';j++){
					while(A[j]>0){
						printf("%c",j);
						A[j]--;
					}
				}
				printf("\n");
			}
		}else printf("%s\n",s);
	}
}
