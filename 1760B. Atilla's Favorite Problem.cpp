#include <stdio.h>
#include <string.h>

int main(){
	int t;
	scanf("%d",&t);
	int A[t],ddA=0;
	for(int i=0;i<t;i++){
		int n;
		scanf("%d",&n);
		char s[n+1];
		scanf("%s",s);
		int max=-1e9;
		for(int j=0;j<strlen(s);j++){
			int num=s[j] -'a'+1;
			if(num>max) max=num;
		}
		A[ddA]=max;ddA++;
	}
	for(int i=0;i<t;i++){
		printf("%d\n",A[i]);
	}
}
