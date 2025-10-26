#include <stdio.h>
#include <string.h>

int main(){
	int t;
	scanf("%d",&t);
	for(int i=0;i<t;i++){
		int n,m,S=0;
		scanf("%d%d",&n,&m);
		char f[n+1],s[m+1];
		scanf("%s %s",f,s);
		strcat(f,strrev(s));
		for(int j=0;j<strlen(f)-1;j++){
			if(f[j]==f[j+1]) S++;
		}
		if(S>=2) printf("NO\n");
		else printf("YES\n");
	}
}
