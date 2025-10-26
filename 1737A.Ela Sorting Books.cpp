#include <stdio.h>
#include <string.h>

int main(){
	int t;
	char a[]="abcdefghijklmnopqrstuvwxyz";
	scanf("%d",&t);
	for(int i=0;i<t;i++){
		int n,k,A[200]={0};
		scanf("%d%d",&n,&k);
		char s[n+1];
		scanf("%s",s);
		for(int j=0;j<n;j++) A[s[j]]++;
		if(A['a']==0){
			for(int j=0;j<k;j++) printf("a");
			printf("\n");
		}else{
			for(int j=0;j<k;j++){
				int d=n/k,v=1;
				for(int u=0;u<d;u++){
					if(A[a[u]]==0){
						printf("%c",a[u]); v=0;
						break;
					}else A[a[u]]--;
				}
				if(v) printf("%c",a[d]);
			}
			printf("\n");
		}
	}
}
