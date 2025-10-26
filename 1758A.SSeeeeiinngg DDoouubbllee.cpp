#include <stdio.h>
#include <string.h>

int main(){
	int t;
	scanf("%d",&t);
	for(int i=0;i<t;i++){
		char s[105],s1[105];
		scanf("%s",s);
		strcpy(s1,s);
		printf("%s%s\n",s,strrev(s1));
	}
}
