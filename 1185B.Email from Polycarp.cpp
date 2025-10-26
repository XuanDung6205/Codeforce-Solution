#include <stdio.h>
#include <stdlib.h>
#include <string.h>
 
int main(){
    int P;
    scanf("%d",&P);
    for(int q=0;q<P;q++){
    	char *s =  (char*)malloc(1000000);
    	char *err = (char*)malloc(1000000);
    	scanf("%s%s",s,err);
    	int lens = strlen(s), lenerr = strlen(err),h=0,v=1;
    	for(int i=0;i<lenerr;i++){
    		if(err[i]==s[h]) h++;
			else if((h!=0 && err[i]!=s[h-1])||(i==0 && err[i]!=s[h])){
				v=0; break;
			}
		}
	    if(!v || h != lens) printf("NO\n");
	    else printf("YES\n");
    	free(s); free(err);
	}
}
