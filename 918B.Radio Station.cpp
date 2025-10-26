#include <stdio.h>
#include <string.h>

int main(){
	int n,m;
	scanf("%d%d",&n,&m);
	char names[n][20],IPn[n][20];
	char namef[m][20],IPf[m][20];
	for(int i=0;i<n;i++){
		scanf("%s%s",names[i],IPn[i]);
	}
	for(int i=0;i<m;i++){
		scanf("%s%s",namef[i],IPf[i]);
		IPf[i][strlen(IPf[i])-1]='\0';
	}
	for(int i=0;i<m;i++){
		for(int j=0;j<n;j++){
			if(strcmp(IPn[j],IPf[i])==0){
				printf("%s %s; #%s\n",namef[i],IPf[i],names[j]);
			}
		}
	}
}
