#include <stdio.h>
#include <string.h>

int main(){
	int t;
	scanf("%d",&t);
	for(int i=0;i<t;i++){
		int n,S=0;
		scanf("%d",&n);
		char s[n+1];
		scanf("%s",s);
		int len = strlen(s);
		for(int j=0;j<len-1;j+=2){
			printf("%c%c",s[j],s[j+1]);
			if(j+2<len){
				if(s[j+2]=='a'||s[j+2]=='e') printf("."); 
		        else{
		        	if(j+3<len){
		        		if(s[j+3]=='b'||s[j+3]=='c'||s[j+3]=='d'){
		        			printf("%c",s[j+2]); j++;
		        			if(j<len-1) printf(".");
						}else printf(".");
					}
				}
			}
	    }
	    if(s[len-1]=='b'||s[len-1]=='c'||s[len-1]=='d')
	    printf("%c",s[len-1]);
	    printf("\n");
	}
}
