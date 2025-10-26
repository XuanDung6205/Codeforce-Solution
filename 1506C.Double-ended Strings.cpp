#include <stdio.h>
#include <string.h>

int main(){
	int T;
	scanf("%d",&T);
	for(int k=0;k<T;k++){
		char s[25],t[25];
		scanf("%s%s",s,t);
		int lens=strlen(s),lent=strlen(t);
		if(lent>lens){
			int len=lens;
			char p[25];
			strcpy(p,t); 
			strcpy(t,s); t[lens]='\0';
			strcpy(s,p); s[lent]='\0';
			lens=lent;lent=len;
		}
		if(strcmp(s,t)==0) printf("0\n");
		else{ // lens > lent
			int max=0;
			for(int i=0;i<lent;i++){
				int idx=i,q=0; char d[25];
				strcpy(d,t); d[lent]='\0';
				char *sub=strstr(s,d);
				while(sub==NULL){
					strncpy(d,t+idx,lent-q);
				    d[lent-idx-q]='\0';
				    q++;
				    sub=strstr(s,d);
				    if(q>=lent||lent-q==0||lent-idx-q<=0) break;
				}
				if(sub!=NULL){
					int lend=strlen(d);
					lend>max ? max=lend : 0;
				}
			}
			printf("%d\n",lens+lent-max*2);
		}
	}
}
