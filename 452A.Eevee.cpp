#include <stdio.h>
#include <string.h>

int main(){
	int n;
	scanf("%d",&n);
	char p[8][9]={{"vaporeon"},{"jolteon"},{"flareon"},
	             {"espeon"},{"umbreon"},{"leafeon"},
	             {"glaceon"},{"sylveon"}};
	char s[n+1];
	scanf("%s",s);
	for(int i=0;i<8;i++){
		int v=1;
		if(n==strlen(p[i])){
			for(int j=0;j<n;j++){
				if(s[j]=='.') continue;
				else if(p[i][j]!=s[j]){
					v=0;
					break;
				}
			}
			if(v){
				printf("%s",p[i]);
				return 0;
			}
		}
	}
} 
