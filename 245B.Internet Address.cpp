#include <stdio.h>
#include <string.h>

int main(){
	char s[100];
	scanf("%s",s);
	int len = strlen(s),v=1,idx;
	for(int i=0;i<len;i++){
		if(s[i]=='h'&&i==0){
			printf("http://");
			i+=4;
		}else if(s[i]=='f'&&i==0){
			printf("ftp://");
			i+=3;
		}
		if(s[i+1]=='r'&&s[i+2]=='u'&&v==1){
			printf("%c.ru",s[i]); i+=2; v=0;
			idx=i+1; break;	
		}else if(v==1) printf("%c",s[i]);
	}
	if(idx<=len-1){
		printf("/");
		while(idx<len){
			printf("%c",s[idx]);
			idx++;
		}
	}
}
