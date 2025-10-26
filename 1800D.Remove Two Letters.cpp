#include <stdio.h>

int main(){
	int T;
	scanf("%d",&T);
	for(int q=0;q<T;q++){
		int n,cnt=0;
		scanf("%d",&n);
		char s[n+1];
		scanf("%s",s);
		for(int i=0;i<=n-3;i++){
			if(s[i]==s[i+2]) cnt++;
		}
		printf("%d\n",n-cnt-1);
	}
}
