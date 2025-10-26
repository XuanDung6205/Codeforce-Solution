#include <stdio.h>
#include <string.h>

int main(){
	int t;
	scanf("%d",&t);
	for(int i=0;i<t;i++){
		char s[55];
		int A[200]={0},S=0;
		scanf("%s",s);
		for(int j=0;j<strlen(s);j++){
			if(A[s[j]]==0) S++;
			A[s[j]]++;
		}
		if(S==1) printf("NO\n");
		else if(S==2){
			int verd=1;
			for(int j=97;j<=122;j++){
				if(A[j]==1){
				   verd=0;
				   printf("NO\n");
				   break;	
				}
			}
			if(verd) printf("YES\n");
		}else{
			printf("YES\n");
		}
	}
}
