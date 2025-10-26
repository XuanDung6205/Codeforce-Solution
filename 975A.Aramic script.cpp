#include <stdio.h>
#include <string.h>
char k[1000][1100];

int main(){
	int n,S=0,h=0;
	scanf("%d",&n);
	for(int i=0;i<n;i++){
		char s[1100],t[1100];
		scanf("%s",s);
		int A[200]={0},len=strlen(s),ddt=0,v=1;
		for(int j=0;j<len;j++){
			if(A[s[j]]==0){
				A[s[j]]++;
			}
			else continue;
		}
		for(int j='a';j<='z';j++){
			if(A[j]>0){
				t[ddt]=j; ddt++;
			}else continue;
		}
		t[ddt]='\0';
		for(int j=0;j<h;j++){
			if(strcmp(t,k[j])==0){
				v=0; break;
			}
		}
		if(v){
			S++;
			strcpy(k[h],t);
			k[h][strlen(k[h])]='\0';
			h++;
		}
	}
	printf("%d",S);
}
