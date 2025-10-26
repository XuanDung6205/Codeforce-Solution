#include <stdio.h>
#include <stdlib.h> 
#include <string.h>

int cmp(const void* a, const void* b){
	return *(int*)a - *(int*)b;
}

int main(){
	char s[200100];
	scanf("%s",s);
	int n,k,len = strlen(s);
	int A[100100],B[100100]={0},C[100100],hA=0,hC=0,cnt=1;
	scanf("%d",&n);
	for(int i=0;i<n;i++){
		scanf("%d",&k);
		B[k]==0 ? A[hA++]=k :0;
		B[k]++;
	}
	for(int i=0;i<hA/2;i++){
		B[A[i]]%2!=0 ? C[hC++]=A[i] :0;
		B[A[hA-i-1]]%2!=0 ? C[hC++]=A[hA-i-1]:0;
	}
	if(hA%2!=0){
		B[A[hA/2]]%2!=0 ? C[hC++]=A[hA/2]:0;
	}
	C[hC++] = len/2+1;
	qsort(C,hC,sizeof(int),cmp);
	for(int i=0;i<hC-1;i++){
		if(cnt%2!=0){
			for(int j=C[i]-1;j<C[i+1]-1;j++){
				char tmp = s[j];
			    s[j] = s[len-j-1];
			    s[len-j-1] = tmp;
			}
		}
		cnt++;
	}
	printf("%s",s);
}
