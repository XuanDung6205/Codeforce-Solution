#include <stdio.h>
#include <string.h>

int main(){
	int t;
	scanf("%d",&t);
	for(int i=0;i<t;i++){
		int n,idx,min=1e9;
		scanf("%d",&n);
		char s[n+1];
		scanf("%s",s);
		for(int j=0;j<n;j++){
			if((s[j]-96)<=min){
				min = s[j]-96;
				idx=j;
			}
		}
		printf("%c",s[idx]);
		for(int j=0;j<idx;j++){
			printf("%c",s[j]);
		}
		printf("%s\n",s+idx+1);
	}
}
