#include <stdio.h>
#include <string.h>

int main(){
	int t;
	scanf("%d",&t);
	int A[t],ddA=0;
	for(int i=0;i<t;i++){
		int n,m,cnt=0;
		scanf("%d%d",&n,&m);
		char s[n+1][m+1],v[5]={'v','i','k','a'};
		for(int j=0;j<n;j++){
			scanf("%s",s[j]);
		}
		for(int j=0;j<m;j++){
			for(int k=0;k<n;k++){
				if(s[k][j]==v[cnt]){
					cnt++;
					break;
				}
			}
		}
		if(cnt==4){
			A[ddA]=1;ddA++;
		}else{
			A[ddA]=0;ddA++;
		}
	}
	for(int i=0;i<t;i++){
		if(A[i]) printf("YES\n");
		else printf("NO\n");
	}
}
