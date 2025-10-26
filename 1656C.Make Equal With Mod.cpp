#include <stdio.h>
#include <stdlib.h>

int cmp(const void* a, const void* b){
	return *(int*)a -*(int*)b;
}

int main(){
	int T;
	scanf("%d",&T);
	for(int q=0;q<T;q++){
		int n;
		scanf("%d",&n);
		int A[n];
		int zero=0,one=0,two=0;
		for(int i=0;i<n;i++){
			scanf("%d",A+i);
			if(A[i]==0) zero++;
			else if(A[i]==1) one++;
			else if(A[i]==2) two++;
		}
		qsort(A,n,sizeof(int),cmp);
		if(zero == n||one==n||two==n) printf("YES\n");
		else{
			int res=1;
			if(one>0){
				for(int i=0;i<n-1;i++){
					if(A[i+1]-A[i]==1){
					    res=0;
						break;
					}
				}
			}
			if((zero>0&&one>0)||(one>0&&two>0)||!res) printf("NO\n");
			else printf("YES\n");
		}
	}
}
