#include <stdio.h>
#include <string.h>

int main(){
	int t;
	scanf("%d",&t);
	for(int i=0;i<t;i++){
		int n,verd=1;
		scanf("%d",&n);
		char s[n+1];
		scanf("%s",s);
		for(int j=0;j<strlen(s)-1;j++){
			if(s[j]=='L'&&s[j+1]=='R'){
				printf("%d\n",j+1);verd=0;
				break;
			}
			else if(s[j]=='R'&&s[j+1]=='L'){
				printf("%d\n",0);verd=0;
				break;
			}
		}
		if(verd) printf("-1\n");
	}
}
