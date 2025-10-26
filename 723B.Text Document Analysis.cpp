#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

int main(){
	int n;
	scanf("%d",&n);
	char s[n+1];
	scanf("%s",s);
	int maxout=0,maxin=0;
	for(int i=0;i<n;i++){
		int S=0;
		while(isalpha(s[i])){
			S++;
			i++;
			if(i>=n) break;
		}
		S>maxout ? maxout=S :0;
		if(s[i]=='('){
			i++;
			while(s[i]!=')'){
				int S=0;
				while(isalpha(s[i])){
					S++;
					i++;
					if(i>=n) break;
				}
				if(S>0) maxin++;
				if(s[i]==')') break;
				i++;
				if(i>=n) break;
			}
		}
	}
	printf("%d %d",maxout,maxin);
}
