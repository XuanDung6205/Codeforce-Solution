#include <stdio.h>
#include <string.h>

int main(){
	int t;
	scanf("%d",&t);
	for(int i=0;i<t;i++){
		char s[200500];
		int A[200]={0},B[200]={0},S=0;
		scanf("%s",s);
		for(int j=0;j<strlen(s);j++){
			if(A[s[j]]==0){
				A[s[j]]++;
				S++;
				if(S==26) break;
			}else continue;
		}
		for(int j=strlen(s)-1;j>=0;j--){
            if(B[s[j]]==0){
            	B[s[j]]++;
            	S--;
            	if(S==0){
            		printf("%s\n",s+j);
            		break;
				}
			}else continue;
		}
	}
}
