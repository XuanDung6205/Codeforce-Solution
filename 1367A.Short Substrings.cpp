#include <stdio.h>
#include <string.h>
char L[10000][10000];
long ddL=0,ddLc=0;

int main(){
	int t;
	scanf("%d",&t);
	for(int i=0;i<t;i++){
		char b[10000];
		scanf("%s",&b);
		L[ddL][ddLc]=b[0];
		ddLc++;
		for(int i=1;i<strlen(b)-1;i+=2){
			L[ddL][ddLc]=b[i];
			ddLc++;
		}
			L[ddL][ddLc]=b[strlen(b)-1];
			ddLc++;
			L[ddL][ddLc]='\0';
			ddL++;
			ddLc=0;
	}

	for(int i=0;i<ddL;i++) printf("%s\n",L[i]);
}
