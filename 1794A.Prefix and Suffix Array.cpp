#include <stdio.h>
#include <string.h>

int main(){
	int t;
	scanf("%d",&t);
	for(int i=0;i<t;i++){
		int n,verd=1;
		scanf("%d",&n);
		char s[2*n-2][n+1];
		for(int j=0;j<2*n-2;j++) scanf("%s",s[j]);
		for(int j=0;j<2*n-3;j++){
			for(int k=j+1;k<2*n-2;k++){
				if(strlen(s[j])==strlen(s[k])){
					char u[n];
					strcpy(u,s[k]);
					if(strcmp(s[j],strrev(u))!=0){
						printf("NO\n");
						verd=0;
						break;
					}
				}
			}
			if(!verd) break;
		}
		if(verd) printf("YES\n");
	}
}
