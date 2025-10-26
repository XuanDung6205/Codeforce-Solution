#include <stdio.h>
#include <stdlib.h> 
#include <ctype.h>
#include <string.h>

int main(){
	int n;
	scanf("%d",&n);
	char *s[n];
	for(int i=0;i<n;i++){
		int N = 100000/n+5;
		s[i]=(char*)malloc(N*sizeof(char));
		scanf("%s",s[i]);
	}
	int len = strlen(s[0]);
	for(int i=0;i<len;i++){
		char k = s[0][i];
		int res=1;
		for(int j=1;j<n;j++){
			if(k=='?'&&isalpha(s[j][i])) k = s[j][i];
			else if(s[j][i]!='?'&&k!=s[j][i]){
				res=0; break;
			}
		}
		if(k=='?') k='a';
		res==1 ? putchar(k) : putchar('?');
	}
}
