#include <stdio.h>

int main(){
	int A[5]={1, 5, 10, 20, 100};
	int n,i=4,S=0; scanf("%d",&n);
	while(i>=0){
		S+=n/A[i];
		n%=A[i];
		i--;
	}
	printf("%d",S);
}
