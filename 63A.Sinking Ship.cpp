#include <stdio.h>
#include <string.h>

int main(){
	int n;
	char u[2][10];
	strcpy(u[0],"man");
	strcpy(u[1],"captain");
	scanf("%d",&n);
	char N[n][20],s[n][20];
	for(int i=0;i<n;i++){
		scanf("%s%s",N[i],s[i]);
	}
	for(int i=0;i<n;i++){
		if(strcmp(s[i],"rat")==0) 
		printf("%s\n",N[i]);
	}
	for(int i=0;i<n;i++){
		if(strcmp(s[i],"woman")==0) printf("%s\n",N[i]);
		else if(strcmp(s[i],"child")==0) printf("%s\n",N[i]);
	}
	for(int i=0;i<2;i++){
		for(int j=0;j<n;j++){
			if(strcmp(s[j],u[i])==0) 
			printf("%s\n",N[j]);
		}
	}
}
