#include <stdio.h>
#include <string.h>

int main(){
	int T;
	scanf("%d",&T);
	for(int q=0;q<T;q++){
		int n;
		scanf("%d",&n);
		char s[n+1];
		scanf("%s",s);
	    char t[n+1],h=0;
	    while(1){
	    	t[h++]='a'; t[h]='\0';
	    	while(strstr(s,t)!=NULL){
	    	    int curr=1,v=1;
	    	    while(t[h-curr]+1 > 'z'){
	    	    	t[h-curr] = 'a';
	    	    	curr++;
	    	    	if(curr >= h){
	    	    	    v=0;
					    break;
					}
				}
				if(!v) break;
				t[h-curr] = t[h-curr]+1;
		    }
		    if(strstr(s,t)==NULL) break;
		}
		printf("%s\n",t);
	}
}

