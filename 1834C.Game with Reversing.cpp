#include <stdio.h>
#include <string.h>

int main(){
	int P;
	scanf("%d",&P);
	for(int i=0;i<P;i++){
		int n,kth=0,kng=0;
		scanf("%d",&n);
		char s[n+1],t[n+1];
		scanf("%s%s",s,t);
		if(strcmp(s,t)==0){
			printf("0\n");
			continue;
		}
		for(int i=0;i<n;i++){
			s[i]!=t[i] ? kth++ : 0;
			s[i]!=t[n-i-1] ? kng++ : 0;
		}
		if(kth%2==0) kth=kth*2;
		else kth=kth*2-1;
		if(kng==0) kng=2;
		else if(kng%2!=0) kng=kng*2;
		else kng=kng*2-1;
		kth <= kng ? printf("%d\n",kth): printf("%d\n",kng);
	}
} 
