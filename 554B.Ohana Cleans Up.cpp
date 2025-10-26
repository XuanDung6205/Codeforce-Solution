#include <stdio.h>
#include <string.h>

int main(){
	int n;
	scanf("%d",&n);
	char s[n][n+1];
	for(int i=0;i<n;i++){
		scanf("%s",s[i]);
	}
	int max =1;
	for(int i=0;i<n-1;i++){
		int cnt=1;
		for(int j=i+1;j<n;j++){
			if(strcmp(s[i],s[j])==0) cnt++;
		}
		if(cnt>max) max=cnt;
	}
	printf("%d",max);
}
