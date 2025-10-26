#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int A[1000001]={0},B[1000001]={0};

int main(){
	char *s = (char*)malloc(1000010*sizeof(char));
	scanf("%s",s);
	long long h=0,len = strlen(s);
	unsigned long long cnt=0;
	for(int i=0;i<len-1;i++){
	    if(s[i]==s[i+1]&&s[i]=='v') A[h++] = i;
	    else if(s[i]=='o') B[i]++;
	}
//	printf("h=%d\n",h);
	for(int i=0;i<h-1;i++){
		long long S=0;
//		printf("%d %d\n",A[i],A[i+1]);
		for(int j=A[i];j<A[i+1]-1;j++){
//			printf("j= %d ",j+1);
			B[j+1] > 0 ? S++ : 0;
		}
//		printf("\ni=%d S=%d\n",h-i+1,S);
        cnt+=S*(i+1)*(h-(i+1));
	}
	printf("%llu",cnt);
	free(s);
}

