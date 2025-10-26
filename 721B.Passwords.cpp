#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int cmp(const void *a, const void *b){
	int *x=(int*)a, *y=(int*)b;
	return *x-*y;
}

int main(){
	int n,k,A[100]={0},B[100]={0},C[100]={0},h=0;
	int b;
	char r[200];
	scanf("%d%d",&n,&k);
	for(int i=0;i<n;i++){
		char t[200];
		scanf("%s",t);
		int len=strlen(t);
		A[len]++;
		if(B[len]==0){
			C[h++]=len;
			B[len]++;
		}
	}
	scanf("%s",r);
	qsort(C,h,sizeof(int),cmp);
	int lenc=strlen(r),cnt=0;
	for(int i=0;i<h;i++){
		if(C[i]<lenc) cnt+=A[C[i]];
	}
	int resb = cnt + (cnt/k)*5 +1;
	int resw = ((cnt + A[lenc]-1))/k*5 + A[lenc]+cnt;
	printf("%d %d",resb,resw);	
}



