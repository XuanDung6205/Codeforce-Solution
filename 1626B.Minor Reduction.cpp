#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){
	int T;
	scanf("%d",&T);
	for(int q=0;q<T;q++){
		char *s = (char*)malloc(200001*sizeof(char));
		char *k = (char*)malloc(200001*sizeof(char));
		scanf("%s",s);
		int len=strlen(s),max=-1,idx;
		if(len==2){
			printf("%d\n",s[0]-'0'+s[1]-'0');
			continue;
		}
		for(int i=0;i<len-1;i++){
			int fi=s[i]-'0',sc=s[i+1]-'0';
		    if(fi+sc<10&&i==0){
		    	max=fi+sc; idx=i;
			}else if(fi+sc>=10){
				max=fi+sc; idx=i;
			}
		}
	    strncpy(k,s,idx);
	    k[idx]='\0';
	    if(idx+2<len) printf("%s%d%s\n",k,max,s+idx+2);
	    else printf("%s%d\n",k,max);
		free(s); free(k);
	}
}
