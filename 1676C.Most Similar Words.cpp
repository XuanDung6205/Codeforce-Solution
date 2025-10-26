#include <stdio.h>
#include <string.h>
#include <math.h>

int main(){
	int t;
	scanf("%d",&t);
	for(int i=0;i<t;i++){
		int n,m,min=1e9;
		scanf("%d%d",&n,&m);
		char s[n][m+1];
		for(int j=0;j<n;j++){
			scanf("%s",s[j]);
		}
		for(int j=0;j<n-1;j++){
			for(int k=j+1;k<n;k++){
				int S=0;
				for(int u=0;u<m;u++){
					S+=abs(s[j][u]-s[k][u]);
				}
				if(S<min) min=S; 
			}
		}
		printf("%d\n",min);
	}
}
