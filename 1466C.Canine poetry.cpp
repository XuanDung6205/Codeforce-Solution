#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main(){
	int T;
	scanf("%d",&T);
	for(int q=0;q<T;q++){
		char s[100010];
		scanf("%s",s);
		int cnt=0,len = strlen(s);
		for(int i=0;i<len-1;i++){
			if(isalpha(s[i])&&isalpha(s[i+1])&&s[i]==s[i+1]&&i+1<len){
				cnt++; s[i+1]='0';
			}
			if(isalpha(s[i])&&isalpha(s[i+2])&&s[i]==s[i+2]&&i+2<len){
				cnt++; s[i+2]='0';
			}
		}
		printf("%d\n",cnt);
	}
}
