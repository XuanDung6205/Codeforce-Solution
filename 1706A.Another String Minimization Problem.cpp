#include <stdio.h>
#include <string.h>

int main(){
	int t;
	scanf("%d",&t);
	for(int i=0;i<t;i++){
		int n,m;
		scanf("%d%d",&n,&m);
		int A[n],B[60]={0},C[60]={0},M[m]={0};
		for(int j=0;j<n;j++){
			scanf("%d",&A[j]);
			B[A[j]]++;
		}
		for(int j=0;j<n;j++){
			if(B[A[j]]>=2&&C[A[j]]==0){
				M[m-A[j]]=1; M[A[j]-1]=1;
				C[A[j]]++;
			}else if(B[A[j]]==1){
				if(m-A[j]>=A[j]){
                    if(M[A[j]-1]!=1) M[A[j]-1]=1;
                    else M[m-A[j]]=1;
				}else if(m-A[j]<A[j]){
					if(M[m-A[j]]!=1) M[m-A[j]]=1;
					else M[A[j]-1]=1;
				}
			}
		}
		for(int j=0;j<m;j++){
			M[j]==1 ? printf("A") : printf("B");
		}
		printf("\n");
	}
}
