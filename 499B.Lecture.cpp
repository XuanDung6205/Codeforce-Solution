#include <stdio.h>
#include <string.h>

int main(){
	int n,m;
	scanf("%d%d",&n,&m);
	char s[m][20],t[m][20];
	for(int i=0;i<m;i++){
		scanf("%s%s",s[i],t[i]);
		int lens=strlen(s[i]),lent=strlen(t[i]);
		if(lens<=lent){
			strcpy(t[i],s[i]);
		    t[i][strlen(t[i])]='\0';
		}
	}
	for(int j=0;j<n;j++){
		char u[20];
		scanf("%s",u);
	    for(int k=0;k<m;k++){
	    	if(strcmp(u,s[k])==0) 
	    	printf("%s ",t[k]);
		}
	}
}
