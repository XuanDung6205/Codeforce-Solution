#include <stdio.h>
#include <string.h>

int main(){
	int t;
	scanf("%d",&t);
	int A[t],ddA=0;
	for(int i=0;i<t;i++){
	    char s[10];
	    scanf("%s",&s);
	    if(strcmp("YES",strupr(s))==0){
	    	A[ddA]=1;
	    	ddA++;
		}else{
			A[ddA]=0;
			ddA++;
		}
	}
	for(int i=0;i<t;i++){
		if(A[i]) printf("YES\n");
		else printf("NO\n");
	}
}
