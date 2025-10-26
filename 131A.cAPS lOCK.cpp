#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(){
	char s[200],s1[200];
	scanf("%s",s);
	int len=strlen(s),v=1;
	for(int i=1;i<len;i++){
		if(islower(s[i])){
			v=0; break;
		}
		s1[i-1]=s[i];
	}
	s1[len-1]='\0';
	if(!v) printf("%s",s);
	else {
		if(isupper(s[0])) printf("%c",tolower(s[0]));
		else printf("%c",toupper(s[0]));
		printf("%s",strlwr(s1));
	}
}
