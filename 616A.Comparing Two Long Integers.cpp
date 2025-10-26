#include <stdio.h>
#include <string.h>
char a[1000100],b[1000100];

int main(){
	scanf("%s%s",a,b);
	int idxa=0,idxb=0;
	while(a[idxa]=='0'){
	    idxa++;
	}
	while(b[idxb]=='0'){
		idxb++;
	}
	if(idxa>0||idxb>0){
		strncpy(a,a+idxa,strlen(a)-idxa);
	    strncpy(b,b+idxb,strlen(b)-idxb);
	a[strlen(a)-idxa]='\0';
	b[strlen(b)-idxb]='\0';
	}
	if(strlen(a)>strlen(b)) printf(">");
	else if(strlen(a)<strlen(b)) printf("<");
	else{
		int v=1;
		for(int i=0;i<strlen(a);i++){
			if(a[i]>b[i]){
				v=0;
				printf(">");break;
			}
			else if(a[i]<b[i]){
				v=0;
				printf("<"); break;
			}
		}	  
		if(v) printf("=");  
	}
}
