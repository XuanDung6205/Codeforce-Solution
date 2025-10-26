#include <stdio.h>
#include <string.h>

int main(){
	int t;
	scanf("%d",&t);
	int A[t],ddA=0;
	for(int i=0;i<t;i++){
		char s[200];
		scanf("%s",s);
		if(strlen(s)%2!=0){
			A[ddA]=0;
			ddA++;
		}else{
			int verd=1;
		for(int i=0;i<strlen(s)/2;i++){
			if(s[i]!=s[strlen(s)/2+i]){
				A[ddA]=0;ddA++;verd=0;
				break;
			}
		}
		if(verd){
			A[ddA]=1;
			ddA++;
		}
		}
		
	}
	for(int i=0;i<t;i++){
		if(A[i]) printf("YES\n");
		else printf("NO\n");
	}
}
