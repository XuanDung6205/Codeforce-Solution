#include <stdio.h>
#include <string.h>

int main(){
	char s[100100];
	scanf("%s",s);
	int i=0,v=1;
	while(s[i]=='a'&&s[i]!='\0'){
		i++;
	}
	if(i==strlen(s)){
		printf("%.*sz",i-1,s);
		v=0;
		return 0;
	}else printf("%.*s",i,s);
	while(s[i]!='a'&&s[i]!='\0') {
		printf("%c",s[i]-1);
		i++;
	}
	if(v) printf("%s",s+i);
}
