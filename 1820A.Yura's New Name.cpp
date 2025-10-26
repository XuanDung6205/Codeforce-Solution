#include <stdio.h>
#include <string.h>

int main(){
	int t;
	scanf("%d",&t);
	for(int i=0;i<t;i++){
		char s[105];
		int S=0,verd=1;
		scanf("%s",s);
		if(strlen(s)==1&&s[0]=='_'){
			S+=2; verd=0;
		}else if(strlen(s)==1&&s[0]=='^') S++;
		else if(s[0]=='_') S++;
		
		
		
		for(int j=0;j<strlen(s)-1;j++){
		    if(s[j]=='_'&&s[j+1]=='_') S++;
		}
		if(verd&&s[strlen(s)-1]=='_') S++;
		printf("%d\n",S);
	}
}
