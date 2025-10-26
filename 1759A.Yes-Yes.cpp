#include <stdio.h>
#include <string.h>

int main(){
	int t;
	scanf("%d",&t);
	char Y[4]={'Y','e','s'};
	for(int i=0;i<t;i++){
		char s[55];
		scanf("%s",s);
		int k=0,p=1,S=0;
		while(s[0]!=Y[k]){
			k++;
		    if(k>2){
		    	printf("NO\n");
		    	p=0;
		    	break;
			}
		}	
		if(p){
			for(int j=0;j<strlen(s);j++){
				if(s[j]==Y[k]){
					S++;k++;
					if(k>2) k=0;
				}
			}
		}
		if(S==strlen(s)) printf("YES\n");
		else if(p==1)printf("NO\n");
	}
}
