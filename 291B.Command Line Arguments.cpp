#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){
	char s[100100];
	fgets(s,100100,stdin);
	int len = strlen(s);
	s[len-1]='\0';
	for(int i=0;i<len;i++){
		int pos =0;
		char t[100100];
		if(s[i]=='"'){
			i++;
			while(s[i]!='"'&&i<len){
				t[pos++]=s[i];
				i++;
			}
			t[pos]='\0';
			printf("<%s>\n",t);
		}else{
			while(s[i]==' '&&i<len) i++;
			if(s[i]=='"'){
			i++;
			while(s[i]!='"'&&i<len){
				t[pos++]=s[i];
				i++;
			}
			t[pos]='\0';
			printf("<%s>\n",t);
			}else if(s[i]!='\0'&&s[i]!=' '){
				while(s[i]!=' '&&s[i]!='"'&&i<len){
					t[pos++] = s[i];
					i++;
				}
				t[pos]='\0'; 
				printf("<%s>\n",t);
			}
			
		}
	}
}
