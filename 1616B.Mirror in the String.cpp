#include <stdio.h>
#include <string.h>
 
int main(){
	int T;
	scanf("%d",&T);
	for(int q=0;q<T;q++){
		int n,idx;
		scanf("%d",&n);
	    char s[n+100],k[n+100];
	    scanf("%s",s);
	    int len=strlen(s);
	    if(len>=2&&s[0]==s[1]) printf("%c%c\n",s[0],s[1]);
	    else if(s[0]<s[1]) printf("%c%c\n",s[0],s[0]); // tang
	    else{ // giam
	    int v=1;
	    	for(int i=0;i<len-1;i++){
	    		if(s[i]<s[i+1]){
	    			v=0;
	    			idx=i; break;
				}
			}
			if(v) idx=len-1;
			strncpy(k,s,idx+1);
			k[idx+1]='\0';
			strcpy(s,k);
			printf("%s%s\n",s,strrev(k));
		}
	}
}
