#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int C[2000]={0};

int cmp(const void* a, const void* b){
	return *(int*)a-*(int*)b;
}

int main(){
	char s[100100];
	scanf("%s",s);
	int A[110],B[110],hA=0,hB=0,len=strlen(s);
	for(int i=0;i<len;i++){
		int hT=0;
		char t[1010];
		while(s[i]!=','&&i<len){
			t[hT++]=s[i];
			i++;
		}
		t[hT]='\0';
		int num = atoi(t);
		A[hA++] = num;
	}
	qsort(A,hA,sizeof(int),cmp);
	for(int i=0;i<hA;i++){
		if(C[A[i]]==0) B[hB++]=A[i];
		C[A[i]]++;
	}
	for(int i=0;i<hB;i++){
		int l = i,cnt=1;
		while(B[l]+cnt==B[i+1]){
			i++; cnt++;
		}
		if(cnt>1) printf("%d-%d",B[l],B[i]);
		else printf("%d",B[i]);
		i!=(hB-1) ? printf(",") : 0;
    }
}
