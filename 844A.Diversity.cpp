#include <stdio.h>
#include <string.h>
#include <math.h>

int main(){
	char s[1100];
	scanf("%s",s);
	int k,len;
	scanf("%d",&k);
	len=strlen(s);
	if(k>len) printf("impossible");
	else{
		int A[26]={0},S=0;
		for(int i=0;i<len;i++) A[s[i]-'A']++;
		for(int i=0;i<26;i++){
			if(A[i]>0) S++;
		}
		if(S>k) printf("0");
		else printf("%d",abs(S-k));
	}
}
