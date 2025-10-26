#include <stdio.h>
#include <string.h>

int main(){
	int t;
	scanf("%d",&t);
	for(int i=0;i<t;i++){
		int n;
		scanf("%d",&n);
		char s[n+1];
		scanf("%s",s);
		if(s[0]=='2'&&s[1]=='0'&&s[2]=='2'&&s[3]=='0'){
			printf("YES\n");
		}else if(s[0]=='2'&&s[1]=='0'&&s[2]=='2'&&s[strlen(s)-1]=='0'){
			printf("YES\n");
		}else if(s[0]=='2'&&s[1]=='0'&&s[strlen(s)-2]=='2'&&s[strlen(s)-1]=='0'){
			printf("YES\n");
		}else if(s[0]=='2'&&s[strlen(s)-3]=='0'&&s[strlen(s)-2]=='2'&&s[strlen(s)-1]=='0'){
			printf("YES\n");
		}else if(s[strlen(s)-4]=='2'&&s[strlen(s)-3]=='0'&&s[strlen(s)-2]=='2'&&s[strlen(s)-1]=='0'){
			printf("YES\n");
		}else{
			printf("NO\n");
		}
	}
}
