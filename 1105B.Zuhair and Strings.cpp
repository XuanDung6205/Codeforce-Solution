#include <stdio.h>
#include <string.h>

int main(){
	int n,k,A[26]={0},max=0;
	scanf("%d%d",&n,&k);
	char s[n+1];
	scanf("%s",s);
	for(int i=0;i<n;i++){
		int idx=i,S=0;
		while(s[i]==s[idx]){
			S++; i++;
		}
		A[s[idx]-'a']+=S/k;
		i--;
	}
	for(int i=0;i<26;i++){
		if(A[i]>max) max=A[i];
	}
	printf("%d",max);
}
