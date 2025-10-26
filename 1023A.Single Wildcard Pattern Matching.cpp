#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){
	int n,m;
	scanf("%d%d",&n,&m);
	char s[n+1],t[m+1];
	scanf("%s%s",s,t);
	if(n-m>=2) printf("NO");
	else{
		int cnt=0;
		char *k= strstr(s,"*");
		if(k==NULL){
		    strcmp(s,t)==0 ? printf("YES") : printf("NO");
		}else{
			int pos = k-s;
			char *f = (char*)malloc(300000*sizeof(char));
			char *e = (char*)malloc(300000*sizeof(char));
			strncpy(f,s,pos);
			f[pos]='\0';
			strncpy(e,s+pos+1,n-pos);
			e[n-pos]='\0';
			int lenf = strlen(f), lene= strlen(e);
			for(int i=0;i<lenf;i++){
				if(t[i]!=f[i]){
					printf("NO");
					return 0;
				}
			}
			for(int i=0;i<lene;i++){
				if(t[m-i-1]!=e[lene-i-1]){
					printf("NO");
					return 0;
				}
			}
			printf("YES");
		}
	}
}
