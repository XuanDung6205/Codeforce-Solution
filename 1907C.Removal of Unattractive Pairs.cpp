#include <stdio.h>
#include <math.h>
#include <string.h>

int main(){
	int T;
	scanf("%d",&T);
	for(int q=0;q<T;q++){
		int n,A[26]={0},v=1;
		scanf("%d",&n);
		char s[n+1];
		scanf("%s",s);
		for(int i=0;i<n;i++) A[s[i]-'a']++;
		for(int i=0;i<26;i++){
			if(A[i]>(n/2)){
				printf("%d\n",A[i]-(n-A[i])); v=0;
				break;
			}
		}
		if(v&&n%2!=0) printf("1\n");
		else if(v&&n%2==0) printf("0\n");
	}
}
