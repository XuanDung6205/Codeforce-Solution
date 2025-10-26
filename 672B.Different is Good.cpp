#include <stdio.h>
#include <string.h>

int main(){
	int n;
	scanf("%d",&n);
	char s[n+1];
	scanf("%s",s);
	if(n>26) printf("-1");
	else{
		int A[26]={0},S=0;
		for(int i=0;i<n;i++){
			A[s[i]-'a']++;
		}
		for(int i=0;i<26;i++){
			if(A[i]>1) S+=A[i]-1;
		}
		printf("%d",S);
	}
}
