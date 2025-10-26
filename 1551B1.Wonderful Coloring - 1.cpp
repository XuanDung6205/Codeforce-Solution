#include <stdio.h>
#include <string.h>

int main(){
	int t;
	scanf("%d",&t);
	for(int i=0;i<t;i++){
		char s[60];
		int A[200]={0},S1=0,S2=0;
		scanf("%s",s);
		for(int j=0;j<strlen(s);j++) A[s[j]]++;
		for(int j='a';j<='z';j++){
			if(A[j]==1) S1++;
			else if(A[j]>1) S2++;
		}
		if(S1%2==0) printf("%d\n",S1/2+S2);
		else printf("%d\n",(S1-1)/2+S2);
	}
}
