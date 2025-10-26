#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){
	int h=0,A[125]={0},v=1;
	char s[250],t[250];
	char k[200][250];
	fgets(s,sizeof(s),stdin); s[strlen(s)-1]='\0';
	fgets(t,sizeof(t),stdin); t[strlen(t)-1]='\0';
	int lens=strlen(s),lent=strlen(t);
	for(int i=0;i<lens;i++){
		if(s[i]!=' ') A[s[i]]++;
	}
	for(int i=0;i<lent;i++){
		if(t[i]==' ') continue;
		else if(A[t[i]]==0){
			printf("%d ",i);
			v=0;
			printf("NO"); break;
		}else A[t[i]]--;
	}
	if(v) printf("YES\n");
}
