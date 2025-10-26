#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(){
	int n,A[26]={0},max=0;
	scanf("%d",&n);
	char s[n+1];
	scanf("%s",s);
	for(int i=0;i<n;i++){
		int S=0;
		while(islower(s[i])){
			if(A[s[i]-'a']==0){
				S++; A[s[i]-'a']++;
			}
			i++;
		}
		if(S>max) max=S;
		memset(A,0,sizeof(A));
	}
	printf("%d",max);
}
