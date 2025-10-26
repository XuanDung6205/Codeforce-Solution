#include <stdio.h>

int main(){
	int n;
	scanf("%d",&n);
	char s[n+1];
	scanf("%s",s);
	int A[26]={0};
	for(int i=0;i<n;i++){
		A[s[i]-'a']++;
	}
	for(int i=0;i<26;i++){
		int st=0;
		while(st<A[i]){
			printf("%c",i+'a');
			st++;
		}
	}
}
 
 
