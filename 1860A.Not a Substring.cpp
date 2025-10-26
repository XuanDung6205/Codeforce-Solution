#include <stdio.h>
#include <string.h>

int main(){
	int t;
	scanf("%d",&t);
	for(int i=0;i<t;i++){
		int v=1,k=1;
		char s[60];
		scanf("%s",s);
		if(strlen(s)==2){
			v=0; k=0;
			if(s[0]=='('&&s[1]==')') printf("NO\n");
			else if(s[0]==')'&&s[1]=='(')printf("YES\n(())\n");
			else printf("YES\n()()\n");
		}else{
			for(int j=0;j<strlen(s)-2;j++){
				if(s[j]==')'&&s[j+1]=='('&&s[j+2]==')'){
					v=0; break;
				}else if(s[j]=='('&&s[j+1]==')'&&s[j+2]=='('){
					v=0; break;
				}
			}
		}
		if(v){
			printf("YES\n");
			for(int j=0;j<strlen(s);j++) printf("()");
			printf("\n");
		}else{
			if(k){
				printf("YES\n");
			    for(int j=0;j<strlen(s);j++) printf("(");
			    for(int j=0;j<strlen(s);j++) printf(")");
			    printf("\n");
			}
		}
	}
}
