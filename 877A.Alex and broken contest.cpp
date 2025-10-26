#include <stdio.h>
#include <string.h>

int main(){
	int S=0;
	char p[150];
	scanf("%s",p);
	while(strstr(p,"Danil")!=NULL){
		char *curr = strstr(p,"Danil");
		int pos=curr-p;
		p[pos]='0';
	    S++;	
	}
	while(strstr(p,"Olya")!=NULL){
		char *curr=strstr(p,"Olya");
		int pos=curr-p;
		p[pos]='0';
	    S++;
	}
	while(strstr(p,"Slava")!=NULL){
		char *curr=strstr(p,"Slava");
		int pos=curr-p;
		p[pos]='0';
	    S++;
	}
	while(strstr(p, "Ann")!=NULL){
		char *curr=strstr(p,"Ann");
		int pos=curr-p;
		p[pos]='0';
	    S++;
	}
	while(strstr(p,"Nikita")!=NULL){
		char *curr=strstr(p,"Nikita");
	    int pos=curr-p;
		p[pos]='0';
	    S++;
	}
	if(S==1) printf("YES");
	else printf("NO");
}
