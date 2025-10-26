#include <stdio.h>
#include <math.h>

int main(){
	int A[5][5],res=0;
	for(int i=0;i<5;i++){
		for(int j=0;j<5;j++){
			scanf("%d",&A[i][j]);
			if(A[i][j]==1){
				res= abs(i+1-3)+abs(j+1-3);
			}
		}
	}
	printf("%d",res);
}
