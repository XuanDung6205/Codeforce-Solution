#include <stdio.h>
#include <string.h>

int main(){
	char s[200];
	scanf("%s",s);
		int len=strlen(s),v=1;
		for(int i=0;i<len-1;i++){
			if(s[i]=='n'){
				continue;
		    }else if(s[i]!='e'&&s[i]!='u'&&s[i]!='o'&&s[i]!='a'&&s[i]!='i'){
				if(s[i+1]!='e'&&s[i+1]!='u'&&s[i+1]!='o'&&s[i+1]!='a'&&s[i+1]!='i'){
					v=0; break;
				}
			}
		}
		if(s[strlen(s)-1]=='e'||s[strlen(s)-1]=='u'||s[strlen(s)-1]=='o'||s[strlen(s)-1]=='a'||s[strlen(s)-1]=='i'||s[strlen(s)-1]=='n'){
			if(v) printf("YES");
			else printf("NO");
		}else printf("NO");
}
