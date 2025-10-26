#include <stdio.h>
#include <string.h>

int main(){
	int T;
    scanf("%d",&T);
    for(int q=0;q<T;q++){
    	char s[110],t[110];
    	scanf("%s%s",s,t);
    	int lens=strlen(s);
    	if(strcmp(s,t)==0) printf("YES\n");
    	else{
    		int v=1;
    		for(int i=0;i<lens;i++){
    			for(int j=0;j<lens;j++){
    				if(s[i]==t[j]){
    					printf("YES\n"); v=0;
    					break;
					}
				}
				if(!v) break;
			}
			if(v) printf("NO\n");
		}
	}
}
