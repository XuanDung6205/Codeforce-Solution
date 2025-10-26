#include <stdio.h>
#include <string.h>

int main(){
	int t;
	scanf("%d",&t);
	for(int i=0;i<t;i++){
		char s[55];
		scanf("%s",s);
		for(int i=0;i<strlen(s);i++){
			if(i%2==0 && s[i]=='a') printf("b");
			else if(i%2==0) printf("a");
			else if(i%2!=0 && s[i]=='z') printf("y");
			else if(i%2!=0) printf("z");
		}
		printf("\n");
	}
}
