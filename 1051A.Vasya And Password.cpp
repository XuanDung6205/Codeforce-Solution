#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main(){
	int T;
	scanf("%d",&T);
	for(int q=0;q<T;q++){
		char s[200];
		scanf("%s",s);
		int len = strlen(s),lwr=0,upr=0,dig=0;
		for(int i=0;i<len;i++){
			if(islower(s[i])) lwr++;
			else if(isupper(s[i])) upr++;
			else dig++;
		}
	    if(lwr&&upr&&dig) printf("%s\n",s);
	    else{
	    	if(lwr==0){
	    		if(upr>1){
	    			for(int i=0;i<len;i++){
	    				if(isupper(s[i])){
	    					s[i]='a';
	    					break;
						}
					}
				}else{
					for(int i=0;i<len;i++){
						if(isdigit(s[i])){
							s[i] ='a';
							break;
						}
					}
				}
			}
			if(upr==0){
				if(lwr>1){
	    			for(int i=0;i<len;i++){
	    				if(islower(s[i])){
	    					s[i]='A';
	    					break;
						}
					}
				}else{
					for(int i=0;i<len;i++){
						if(isdigit(s[i])){
							s[i] ='A';
							break;
						}
					}
				}
			}
			if(dig==0){
				if(upr>1){
	    			for(int i=0;i<len;i++){
	    				if(isupper(s[i])){
	    					s[i]='1';
	    					break;
						}
					}
				}else{
					for(int i=0;i<len;i++){
						if(islower(s[i])){
							s[i] ='1';
							break;
						}
					}
				}
			}
			printf("%s\n",s);
		}
	}
}
