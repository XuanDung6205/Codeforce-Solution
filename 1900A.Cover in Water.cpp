#include <stdio.h>
#include <string.h>

int main(){
	int t;
	scanf("%d",&t);
	for(int i=0;i<t;i++){
		int n,Sc=0;
		scanf("%d",&n);
		char s[n+1];
		scanf("%s",s);
		for(int j=0;j<n;j++){
			if(s[j]=='.') Sc++;
		}
		int verd=1;
		for(int j=0;j<n-2;j++){
			if(s[j]=='.'&&s[j+1]=='.'&&s[j+2]=='.'){
				printf("2\n"); verd=0;
				break;
			}
		}
		if(verd) printf("%d\n",Sc);
	}
}
