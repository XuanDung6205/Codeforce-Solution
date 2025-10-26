#include <stdio.h>
#include <ctype.h>
#include <stdlib.h>
#include <string.h>

int main(){
	int n;
	scanf("%d",&n);
	char s[2*n-1];
	scanf("%s",s);
	int A[26]={0},B[26]={0},S=0;
	for(int i=0;i<2*n-2;i++){
		if(islower(s[i])) A[s[i]-'a']++;
		else{
			char k=s[i],c;
			c=tolower(k);			
			if(A[c-'a']>=1) A[c-'a']--;
			else S++;
		}
	}
	printf("%d",S);
}
