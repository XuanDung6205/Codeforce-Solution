#include <stdio.h>

int main(){
	int n;
	scanf("%d",&n);
	int A[n],B[n];
	for(int i=0;i<n;i++){
		scanf("%d",&A[i]);
	}
	for(int i=0;i<n;i++){
		B[A[i]-1]=i+1;
	}
	for(int i=0;i<n;i++) printf("%d ",B[i]);
}
