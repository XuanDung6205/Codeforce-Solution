#include <stdio.h>
#include <string.h>

int main(){
	int t,hang=0;
	scanf("%d",&t);
    char c[t+1][150];
    for(int i=0;i<t;i++){
    	int n;
    	scanf("%d",&n);
    	char s[n+1];
    	scanf("%s",s);
    	for(int i=0;i<n;i++){
    		if(s[i]=='U') s[i]='D';
    		else if(s[i]=='D') s[i]='U';
		}
		strcpy(c[hang],s);
		hang++;
	}
	for(int i=0;i<t;i++)  printf("%s\n",c[i]);
}
