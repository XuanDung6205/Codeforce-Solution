#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){
	int T;
	scanf("%d",&T);
	for(int q=0;q<T;q++){
		char *s = (char*)malloc(200000*sizeof(char));
		scanf("%s",s);
		int S=strlen(s),len=strlen(s),SA=0,SB=0;
		for(int i=0;i<len;i++){
			if(s[i]=='B'){
				if(SB>0){
					SB--; S-=2;
					continue;
				}else if(SA>0){
					SB--; SA--; S-=2;
				}else SB++;	
			}else SA++;
			
			if(SB<0) SB=0;
			else if(SA<0) SA=0;
		}
		printf("%d\n",S);
		free(s);
	}
}
