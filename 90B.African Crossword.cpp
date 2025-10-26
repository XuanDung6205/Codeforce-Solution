#include <stdio.h>
#include <ctype.h> 
#include <string.h>

int main(){
    int n,m;
    scanf("%d%d",&n,&m);
    char A[n][m+1];
    for(int i=0;i<n;i++){
    	scanf("%s",A[i]);
	}
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			int d=1,v=1;
			for(int k=0;k<m;k++){
				if(j==k) continue;
				else if(A[i][j]==A[i][k]){
					v=0;
					break;
				}
			}
			if(!v) continue;
			for(int k=0;k<n;k++){
				if(k==i) continue;
				else if(A[k][j]==A[i][j]){
					d=0;
					break;
				}
			}
			if(d) printf("%c",A[i][j]);
		}
	}
}
