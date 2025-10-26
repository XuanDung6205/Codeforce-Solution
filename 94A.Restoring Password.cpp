#include <stdio.h>
#include <string.h>

int main(){
	int k=0;
	char bin[100],num[10][20];
	scanf("%s",bin);
	for(int i=0;i<10;i++) scanf("%s",num[i]);
	for(int i=0;i<8;i++){
		int ddn=0;
		char n[11];
		for(int j=k;j<10+k;j++){
			n[ddn]=bin[j]; ddn++;
		}
		n[10]='\0';
		k+=10;
		for(int j=0;j<10;j++){
			if(strcmp(num[j],n)==0){
				printf("%d",j); break;
			}
		}
	}
}
