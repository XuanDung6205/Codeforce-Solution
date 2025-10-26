#include <stdio.h>
#include <string.h>

int main(){
	int n,S=0,Stx=0;
	scanf("%d",&n);
	char s[n+1];
	scanf("%s",s);
	for(int i=0;i<strlen(s);i++){
		if(s[i]=='x') Stx++;
	}
	int t=0;
	for(int i=0;i<strlen(s);i++){
		int Sx=0;
		while(s[i]=='x'){
			Sx++;
			t++;
			if(t==Stx) break;
			i++;
		}
		if(Sx>=3){
			S+=Sx-2;
		}
	}
	printf("%d",S);
}
