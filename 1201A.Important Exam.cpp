#include <stdio.h>

int main(){
	int n,q;
	scanf("%d%d",&n,&q);
	int A[q],S=0;
	char s[n][q+1];
	for(int i=0;i<n;i++) scanf("%s",s[i]);
	for(int i=0;i<q;i++) scanf("%d",&A[i]);
	for(int i=0;i<q;i++){
		int B[200]={0};
		for(int j=0;j<n;j++){
			B[s[j][i]]++;
		}
		int max=0;
		for(int j='A';j<='E';j++){
			if(B[j]>max) max=B[j];
		}
		S+=max*A[i];
	}
	printf("%d",S);
}
