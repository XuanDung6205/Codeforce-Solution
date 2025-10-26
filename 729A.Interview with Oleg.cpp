#include <stdio.h>
#include <string.h>

int main(){
	int n,idx;
	scanf("%d",&n);
	char s[n+1];
	scanf("%s",s);
	for(int i=0;i<n;i++){
		int S=0,v=1;
		while(s[i]=='o'&&s[i+1]=='g'&&s[i+2]=='o'){
			i+=2; v=0;
			if(i>=n){
				v=0;
				break;
			}
		}
		if(v) printf("%c",s[i]);
		else printf("***");	
	}
}
