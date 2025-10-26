#include <stdio.h>
#include <string.h>

int GCD(int a,int b){
	while(a%b!=0){
		int temp=a;
		a=b;
		b=temp%b;
	}
	return b;
}

int main(){
	int t;
	scanf("%d",&t);
	for(int i=0;i<t;i++){
		char s[500],t[500],kt[500],hs[500];
		scanf("%s%s",s,t);
		if(strlen(t)>strlen(s)){
			char temp[30];
			strcpy(temp,s); temp[strlen(s)]='\0';
			strcpy(s,t); s[strlen(t)]='\0';
			strcpy(t,temp); t[strlen(s)]='\0';
	    }
	    strcpy(kt,t); strcpy(hs,s);
		int lenhs=strlen(hs),lenkt=strlen(kt);
		int lens=strlen(s),lent=strlen(t);
		int LCM=(lens*lent)/GCD(lens,lent);
		if(lens==lent){
			if(strcmp(s,t)!=0) printf("-1\n");
			else printf("%s\n",s);
		}else{	// lens > lent
			int cnts=LCM/lens-1,cntt=LCM/lent-1;
			    for(int j=0;j<cnts;j++){
				    int len=strlen(s)+lenhs;
				    strcat(s,hs); s[len]='\0';
			    }
			    for(int j=0;j<cntt;j++){
			        int len=strlen(t)+lenkt;
			        strcat(t,kt); t[len]='\0';
		        }
		        strcmp(s,t)==0 ? printf("%s\n",s) : printf("-1\n");
		}
	}
}
