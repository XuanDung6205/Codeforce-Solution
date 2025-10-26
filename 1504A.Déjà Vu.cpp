#include <stdio.h>
#include <string.h>

int main(){
	int t;
	scanf("%d",&t);
	for(int i=0;i<t;i++){
		char s[500000];
		char s1[500000];
		int cnt=0;
		scanf("%s",s);
		strcpy(s1,s);
		strrev(s1);
		if(strcmp(s,s1)==0){
			while(s[strlen(s)-1-cnt]=='a'){
				cnt++;	
			}
			if(cnt==strlen(s)) printf("NO\n");
			else printf("YES\na%s\n",s);
		}else{
			while(s[strlen(s)-1-cnt]=='a'){
				cnt++;	
			}
			if(cnt==strlen(s)) printf("NO\n");
			else{
				printf("YES\n");
				for(int j=0;j<cnt;j++) printf("%c",s[j]);
				printf("a%s\n",s+cnt);
			}	
		}
	}
}
