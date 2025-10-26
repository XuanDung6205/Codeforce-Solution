#include <stdio.h>
#include <string.h>
#include <ctype.h>
char s[1000100],k[1001000];
 
int main(){
	int T;
	scanf("%d",&T);
	for(int q=0;q<T;q++){	
	scanf("%s",s);
	int Sb=0,SB=0,len=strlen(s),h=0;
	for(int i=len-1;i>=0;i--){
		switch(s[i]){
			case 'b': Sb++; break;
			case 'B': SB++; break;
			default :
			if(islower(s[i])) Sb>0 ? Sb-- : k[h++]=s[i] ;
		    else SB>0 ? SB-- : k[h++]=s[i];
	    }
	}
	k[h]='\0';
	printf("%s\n",strrev(k));
	}
}
