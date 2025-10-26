#include <stdio.h>

int main(){
	int n,p,q,p1,q1;
	scanf("%d",&n);
	int A[n+1]={0};
	scanf("%d",&p);
	for(int i=0;i<p;i++){
		scanf("%d",&p1);
		A[p1]++;
	}
	scanf("%d",&q);
	for(int i=0;i<q;i++){
		scanf("%d",&q1);
		A[q1]++;
	}
	for(int i=1;i<=n;i++){
		if(A[i]==0){
			printf("Oh, my keyboard!");
			return 0;
		}
	}
	printf("I become the guy.");
}
