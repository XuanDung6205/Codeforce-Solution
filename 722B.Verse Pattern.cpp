#include <stdio.h>
#include <string.h>

int main(){
	int n,h=0;
	scanf("%d",&n);
	int A[n];
	for(int i=0;i<n;i++) scanf("%d",&A[i]);
	char s[n][200]; 
	fflush(stdin);
	for(int i=0;i<n;i++) fgets(s[h++],200,stdin);
	for(int i=0;i<h;i++){
		int cnt=0,len = strlen(s[i]);
		for(int j=0;j<len;j++){
			if(s[i][j]=='u'||s[i][j]=='e'||s[i][j]=='o'||s[i][j]=='a'||s[i][j]=='i'||s[i][j]=='y') cnt++;
		}
		if(cnt!=A[i]){
			printf("NO");
			return 0;
		}
	}
	printf("YES");
}
