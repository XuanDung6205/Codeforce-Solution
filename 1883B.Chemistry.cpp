#include <stdio.h>
#include <string.h>

int main(){
	int t;
	scanf("%d",&t);
	for(int i=0;i<t;i++){
		int n,k,A[200]={0};
		scanf("%d%d",&n,&k);
		char s[n+1];
		scanf("%s",s);
		for(int j=0;j<n;j++) A[s[j]]++;
		int Sk=0;
		for(int j='a';j<='z';j++){
			if(A[j]>0&&A[j]%2!=0) Sk++;
		}
		Sk-=k;
		if(Sk<=1) printf("YES\n");
		else printf("NO\n");
	}
}
