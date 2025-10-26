#include <stdio.h>
#include <string.h>

int main(){
    int n,m,S=0;
	scanf("%d%d",&n,&m);
	char pol[n][550],eni[m][550];
	for(int i=0;i<n;i++) scanf("%s",pol[i]);
	for(int i=0;i<m;i++) scanf("%s",eni[i]);
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			if(strcmp(pol[i],eni[j])==0) S++;
		}
	}
	if(n==m){
		S%2==0 ? printf("NO") : printf("YES");
	}else if(n>m) printf("YES");
	else{ // n<m
		printf("NO");
	}
}
