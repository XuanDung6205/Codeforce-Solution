#include <stdio.h>
#include <string.h>

int main(){
	char s[500100];
	scanf("%s",s);
	int len = strlen(s),A[26]={0};
	for(int i=0;i<len;i++){
		int res=1;
		A[s[i]-'a']++;
		for(int j=0;j<s[i]-'a';j++){
			if(A[j]>0){
				res=0;
				break;
			}
		}
		res ? printf("Mike\n") : printf("Ann\n");
	}
}
