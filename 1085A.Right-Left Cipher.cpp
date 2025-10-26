#include <stdio.h>
#include <string.h>

int main(){
	char s[60],R=0,L=0;
	scanf("%s",s);
	if(strlen(s)%2==0){
		
		for(int i=0;i<strlen(s);i++){
			if(i%2==0){
				printf("%c",s[strlen(s)/2-1-L]);
				R++;
			}else{
				printf("%c",s[strlen(s)/2-1+R]);
				L++;
			}
		}
	}else{
		for(int i=0;i<strlen(s);i++){
			if(i%2==0){
				printf("%c",s[strlen(s)/2-L]);
				R++;
			}else{
				printf("%c",s[strlen(s)/2+R]);
				L++;
			}
		}
	}
}
