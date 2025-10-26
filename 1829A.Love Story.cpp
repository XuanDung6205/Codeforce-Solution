#include <stdio.h>
#include <string.h>

int main(){
	int t;
	char code[11]={'c','o','d','e','f','o','r','c','e','s'};
	scanf("%d",&t);
	int A[t],ddA=0;
	for(int i=0;i<t;i++){
		char s[15];
		int S=0;
		scanf("%s",s);
		for(int j=0;j<strlen(s);j++){
			if(s[j]!=code[j]) S++;
		}
		A[ddA]=S;ddA++;
	}
	for(int i=0;i<t;i++){
		printf("%d\n",A[i]);
	}
}
