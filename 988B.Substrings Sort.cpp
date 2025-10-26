#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int cmp(const void* a,const void* b){
	return strlen((char*)a)-strlen((char*)b);
}

int main(int argc, const char* argv[]){
	int n,v=1;
	scanf("%d",&n);
	char s[n][110];
	for(int i=0;i<n;i++) scanf("%s",s[i]);
	qsort(s,n,sizeof(s[0]),cmp);
	for(int i=0;i<n-1;i++){
		for(int j=i+1;j<n;j++){
			if(strstr(s[j],s[i])==NULL){
				printf("NO"); v=0;
				break;
			}
		}
		if(!v) break;
	}
	if(v){
		printf("YES\n");
		for(int i=0;i<n;i++) printf("%s\n",s[i]);
	}
}
