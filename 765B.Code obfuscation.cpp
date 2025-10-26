#include <stdio.h>
#include <string.h>

int main(){
	char s[1000];
	scanf("%s",s);
	int len=strlen(s),A[26]={0};
	for(int i=0;i<len;i++){
		A[s[i]-'a']++;
		for(int j=0;j<s[i]-'a';j++){
			if(A[j]==0){
				printf("NO");
				return 0;
			}
		}
	}
	printf("YES\n");
}
