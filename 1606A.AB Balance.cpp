#include <stdio.h>
#include <string.h>

int main(){
	int t;
	scanf("%d",&t);
	for(int i=0;i<t;i++){
		char s[150];
		scanf("%s",s);
		int ab=0,ba=0;
		for(int j=0;j<strlen(s)-1;j++){
			if(s[j]=='a'&&s[j+1]=='b') ab++;
			else if(s[j]=='b'&&s[j+1]=='a') ba++;
		}
		if(ab==ba) printf("%s\n",s);
		else if(ab>ba){
		    s[0]='b';
			printf("%s\n",s);
		}else if(ab<ba){
			s[0]='a';
			printf("%s\n",s);
		}
	}
}
