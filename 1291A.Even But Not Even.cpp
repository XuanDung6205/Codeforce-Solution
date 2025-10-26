#include <stdio.h>
#include <string.h>

int main(){
	int t;
	scanf("%d",&t);
	for(int j=0;j<t;j++){
		int n,S=0,idx,v=0;
		scanf("%d",&n);
		char s[n+1];
		scanf("%s",s);
		for(int i=0;i<n;i++){
			S+=s[i]-48;
				int so=s[i]-48;
				if(S%2==0&&so%2!=0){
					idx=i; v=1;
				    break;
				}
		}
		if(v) printf("%.*s\n",idx+1,s);
		else printf("-1\n");
	}
}
