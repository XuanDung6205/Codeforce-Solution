#include <stdio.h>

int main(){
	int t;
	scanf("%d",&t);
	int A[t],ddA=0;
	for(int i=0;i<t;i++){
		char s[2];
		scanf("%s",s);
		switch (s[0]){
			case 'c': A[ddA]=1;ddA++;break;
			case 'o': A[ddA]=1;ddA++;break;
			case 'd': A[ddA]=1;ddA++;break;
			case 'e': A[ddA]=1;ddA++;break;
			case 'f': A[ddA]=1;ddA++;break;
			case 'r': A[ddA]=1;ddA++;break;
			case 's': A[ddA]=1;ddA++;break;
			default : A[ddA]=0;ddA++;
		}
	}
	for(int i=0;i<t;i++){
		if(A[i]) printf("YES\n");
		else printf("NO\n");
	}
}
