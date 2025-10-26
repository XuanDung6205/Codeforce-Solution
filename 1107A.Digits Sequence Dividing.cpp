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
		if(n==2){
			if(s[0]>=s[1]) printf("NO\n");
			else {
				printf("YES\n2\n%c %c\n",s[0],s[1]);
			}
		}else{
			printf("YES\n2\n%c %s\n",s[0],s+1);
		}
	}
}
