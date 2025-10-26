#include <stdio.h>

int main(){
	int n,cnt=1;
	scanf("%d",&n);
	char s[n][5];
	for(int i=0;i<n;i++){
		scanf("%s",s[i]);
	}
	for(int i=0;i<n-1;i++){
		if(s[i][1]==s[i+1][0]) cnt++;
	}
	printf("%d",cnt);
}
