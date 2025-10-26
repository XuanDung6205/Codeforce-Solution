#include <stdio.h>
#include <string.h>

int main() {
	char k[60][60];
	char s[60],s1[60];
	scanf("%s",s); strcpy(s1,s);
	int len=strlen(s),h=0;
    	for(int i=0;i<len;i++){
    		char l[60],m[60];
			m[0]=s[len-1]; 
	        m[1]='\0';
			strncpy(l,s,len-1);
			l[strlen(l)]='\0';
			strcat(m,l);
			m[len]='\0';
			strcpy(k[h],m);
			k[h][strlen(k[h])]='\0';
			strcpy(s,k[h]);		
			h++;
	    }
	    int S=1;
	for(int i=0;i<h;i++){
		if(strcmp(s1,k[i])==0) break;
		S++;
	}
	printf("%d",S);
}
