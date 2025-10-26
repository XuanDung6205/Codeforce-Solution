#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(){
	char s1[27],s2[27],t[1010];
	scanf("%s%s%s",s1,s2,t);
	for(int i=0;i<strlen(t);i++){
		if(isdigit(t[i])) printf("%c",t[i]);
		else if(isupper(t[i])){
			for(int j=0;j<26;j++){
				if(s1[j]-32==t[i]){
					printf("%c",s2[j]-32);
					break;
				}
			}
		}else if(islower(t[i])){
			for(int j=0;j<26;j++){
				if(s1[j]==t[i]){
					printf("%c",s2[j]);
					break;
				}
			}
		}
	}
}
