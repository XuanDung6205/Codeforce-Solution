#include <stdio.h>
#include <string.h>

int main(){
	int t,hang=0,cot=0;
	scanf("%d",&t);
	char c[t+1][150];
	for(int i=0;i<t;i++){
		int n,k=0,ddL=0;
		scanf("%d",&n);
		char s[n+1],luu[n+1];
		scanf("%s",s);
		for(int j=0;j<strlen(s);j++){
			char u=s[j];
			int verd=0;
				luu[ddL]=s[j];
			    ddL++;
			j++;
			while(s[j]!=u) j++;
		}
		luu[ddL]='\0';
		strcpy(c[hang],luu);
		hang++;
	}
	for(int i=0;i<t;i++){
		printf("%s\n",c[i]);
	}
}
