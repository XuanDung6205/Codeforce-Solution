#include <stdio.h>
#include <string.h>

int main(){
	int n,l=0,r=0;
	char s[3];
	scanf("%s",s);
	scanf("%d",&n);
	for(int i=0;i<n;i++){
        char k[3];
		scanf("%s",k);
		if(s[0]==k[1]) r=1;
		if(s[1]==k[0]) l=1;
		if(l&&r||(s[0]==k[0]&&s[1]==k[1])){
			printf("YES"); return 0;
		}
	}
	printf("NO\n");
}
