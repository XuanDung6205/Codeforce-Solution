#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){
	int T;
	scanf("%d",&T);
	for(int q=0;q<T;q++){
		char *s = (char*)malloc(200000*sizeof(char));
		scanf("%s",s);
		int len=strlen(s),A[26]={0},S=0,v=1;
		for(int i=0;i<len;i++){
			if(A[s[i]-'a']==0){
				S++; 
				A[s[i]-'a']++;
			}
		}
		if(S==1) printf("YES\n");
		else{
		    for(int i=0;i<len-S+1;i++){
		    	int B[26]={0},S2=0;
		   	    for(int j=i;j<S+i;j++){
		   	    	if(B[s[j]-'a']==0){
		   	    		S2++; B[s[j]-'a']++;
					}
				}
				if(S2!=S){
					printf("NO\n"); v=0;
					break;
				}
		    }
		    if(v) printf("YES\n");
	    }
		free(s);
	}
}
