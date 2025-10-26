#include <stdio.h>
#include <string.h>

int main(){
	int t;
	scanf("%d",&t);
	for(int i=0;i<t;i++){
		int n;
		scanf("%d",&n);
		char s[n+1],k[n+1];
		scanf("%s",s);
		strcpy(k,s);
		if(strcmp(s,strrev(k))==0){
			printf("YES\n");
		}else{
			int verd=1,v1=0;
			for(int j=0;j<n/2;j++){
				if(s[j]!=s[strlen(s)-j-1]){
					v1++;
				}else if(s[j]==s[strlen(s)-1-j]&&v1>0){
					j++;
					if(j>=n/2) break;
					for(int k=j;k<n/2;k++){
						if(s[k]!=s[strlen(s)-k-1]){
							printf("NO\n"); verd=0;
							break;
						}
					}
				}
				if(!verd) break;
		    }
		    if(verd) printf("YES\n");
	    }
	}
}
