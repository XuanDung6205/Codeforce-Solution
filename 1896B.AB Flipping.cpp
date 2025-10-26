#include <stdio.h>
#include <string.h>

int main(){
	int t;
	scanf("%d",&t);
	for(int i=0;i<t;i++){
		int n,S=0;
		scanf("%d",&n);
		char s[n+1];
		scanf("%s",s);
		for(int j=0;j<n;j++){
			int SA=0,SB=0,v=1;
			while(s[j]=='A'){
				SA++; j++;
				if(j>=n) break;
				while(s[j]=='B'){
					SB++; j++; v=0;
					if(j>=n) break;
				}
				if(!v){
					j--;
					break;
				}
			}
			if(!v){
				 S+=SA+SB;
			}
		}
		S-=1;
		if(S<0) S=0;
	    printf("%d\n",S);
	}
}
