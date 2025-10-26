#include <stdio.h>

int main(){
	int y;
	scanf("%d",&y);
	y++;
	while(1){
		int A[4],v=1;
		A[0]= y/1000; A[1]=y/100%10;
		A[2]= y/10%10; A[3] =y%10;
		for(int i=0;i<3;i++){
			for(int j=i+1;j<4;j++){
				if(A[i]==A[j]){
					y++; v=0;
					break;
				}
			}
		}
		if(v){
			printf("%d",y);
			return 0;
		}
	}
}
