#include <stdio.h>
#include <string.h>

int main(){
	int n;
	scanf("%d",&n);
	char s[n][105],s1[n][105];
	for(int i=0;i<n;i++) scanf("%s",s[i]);
	for(int i=0;i<n;i++){
		int verd=1;
		for(int j=0;j<i;j++){
			if(strcmp(s[i],s[j])==0){
				printf("YES\n"); verd=0;
				break;
			}
		}
		if(verd) printf("NO\n");
	}
}
