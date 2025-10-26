#include <stdio.h>
#include <string.h>

int main(){
	char s[20],k[20];
	scanf("%s",s); strcpy(k,s);
	strrev(k);
	if(strcmp(s,k)==0&&strlen(k)%2!=0){
		printf("YES"); return 0;
	}
	int len=strlen(s);
	for(int i=0;i<len/2;i++){
		if(s[i]!=s[len-1-i]){
			for(int j='a';j<='z';j++){
				char k[20],c=s[i];
				s[i]=j;
				strcpy(k,s);
				strrev(k);
				if(strcmp(s,k)==0){
					printf("YES"); return 0;
				}
				s[i]=c;
			}
		}
	}
	printf("NO");
}
