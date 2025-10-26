#include <stdio.h>
#include <string.h>

int main(){
	char c[150];
	char t[150][150];
	int k=0;
	scanf("%s",&c);
	char *token = strtok(c,"+");
	while(token!=NULL){
		strcpy(t[k],token);
		k++;
		token=strtok(NULL,"+");
	}
	for(int i=0;i<k-1;i++){
		for(int j=0;j<k-1-i;j++){
			if(strcmp(t[j],t[j+1])>0){
				char *temp=t[j];
				strcpy(t[j],t[j+1]);
				strcpy(t[j+1],temp);
			}
		}
	}
	for(int i=0;i<k;i++){
		printf("%s",t[i]);
		if(i!=k-1) printf("+");
	}
}
