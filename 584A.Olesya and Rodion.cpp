#include <stdio.h>
 
int main(){
	int n,t,res=0;
	scanf("%d%d",&n,&t);
	if(n==1&&t==10){
		printf("-1");
		return 0;
	}
	printf("%d",t);
	if(t==10) res=1;
	for(int i=1;i<n-res;i++){
		printf("0");
    }
	return 0;
} 
