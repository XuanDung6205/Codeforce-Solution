#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int cmp(const void* a,const void *b){
	return strcmp(*(char**)a,*(char**)b);
}

int main(){
	int n,m;
	scanf("%d%d",&n,&m);
	char *s[n],*key[n],t[n][m+1];
	int A[n]={0};
	for(int i=0;i<n;i++){
		scanf("%s",t[i]);
		for(int j=1;j<m;j+=2){
	    	t[i][j]=2*'A'-t[i][j]+25;
		}
		s[i]=t[i];
		key[i]=t[i];  // tim kiem nhi phan
	}
	qsort(s,n,sizeof(char*),cmp);
//	printf("\n");
//	for(int i=0;i<n;i++) printf("%s\n",key[i]);
//	printf("\n");
    
//	printf("\n");
//	for(int i=0;i<n;i++) printf("%s\n",s[i]);
//	printf("\n");
	for(int i=0;i<n;i++){
		char **res = (char**)bsearch(&key[i],s,n,sizeof(char*),cmp);
//		printf("tim thay %s tai %d\n",key[i],res-s+1);
        A[res-s]=i+1;
	}
	for(int i=0;i<n;i++) printf("%d ",A[i]);
}
