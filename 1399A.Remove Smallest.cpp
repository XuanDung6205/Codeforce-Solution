#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int cmp(const void* a, const void* b){
	int *x= (int*)a,*y=(int*)b;
	return *x-*y;
}

int main(){
	int t;
	scanf("%d",&t);
	for(int q=0;q<t;q++){
		int n,k=1,S=0;
		scanf("%d",&n);
		int A[n],B[n];
		for(int i=0;i<n;i++){
			scanf("%d",&A[i]);
		}
		qsort(A,n,sizeof(int),cmp);
		for(int i=0;i<n;i++){
			B[i]=A[i];
		}
		for(int i=0;i<n;i++){
			for(int j=0;j<n;j++){
				if(B[j]==-1||i==j) continue;
				else if(abs(A[i]-B[j])==1||A[i]-B[j]==0){
				    B[i]>=B[j] ? B[j]=-1 : B[i]=-1 ;   
					break;
				}
			}
		}
        for(int i=0;i<n;i++){
       	    if(B[i]!=-1) S++;
       	    if(S>=2){
       	    	printf("NO\n"); k=0;
       	    	break;
			}
	    }
	    if(k) printf("YES\n");
	}
}
