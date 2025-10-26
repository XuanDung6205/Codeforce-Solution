#include <stdio.h>
#include <string.h>

int main(){
	int n,q;
	scanf("%d%d",&n,&q);
	int A[n];
	char s[n+1];
	scanf("%s",s);
	A[0]=s[0]-96;
	for(int i=1;i<strlen(s);i++)
		A[i]=A[i-1]+(s[i]-96);
	for(int i=0;i<q;i++){
		int l,r;
		scanf("%d%d",&l,&r);
		printf("%d\n",A[r-1]-A[l-1]+(s[l-1]-96));
	}
}
