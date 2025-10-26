#include <stdio.h>
#include <string.h>

int main(){
	int T;
	scanf("%d",&T);
	for(int q=0;q<T;q++){
		int n,S=0,D[10100]={0},h=0;
		scanf("%d",&n);
		char s[n+1],t[n+1];
		scanf("%s%s",s,t);
		for(int i=0;i<n;i++){
			if(s[i]!=t[i]){
				D[h++]=i;
				S++;
			}
		}
		if(S!=2) printf("NO\n");
		else if(S==0) printf("YES\n");
		else{
			if(s[D[0]]==s[D[1]]&&t[D[0]]==t[D[1]]) printf("YES\n");
			else printf("NO\n");
		}
	}
}
