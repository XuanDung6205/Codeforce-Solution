#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(){
	char s[200];
	scanf("%s",s);
	int len=strlen(s),v=1;
	for(int i=0;i<len-2;i++){
		if(isalpha(s[i])&&isalpha(s[i+1])&&isalpha(s[i+2])){
			if(s[i]!=s[i+1]&&s[i+1]!=s[i+2]&&s[i+2]!=s[i]){
				printf("YES"); v=0; break;
			}
		}
	}
	if(v) printf("NO");
}
