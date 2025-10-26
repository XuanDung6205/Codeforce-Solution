#include <stdio.h>

int main(){
	int n,h;
	scanf("%d%d",&n,&h);
	int A[n],t=0;
	for(int i=0;i<n;i++){
		scanf("%d",&A[i]);
		if(A[i]>h) t+=2;
		else t++;
	}
	printf("%d",t);
}
