#include <stdio.h>
#include <string.h>

int main(){
	int t;
	scanf("%d",&t);
	for(int i=0;i<t;i++){
		long n;
		scanf("%ld",&n);
		if(n>100){
			int min=10,verd=1;
			while(n>0){
				if(n%10==1){
					verd=0;
					printf("1\n");
					break;
				}
				else if(n%10<min) min=n%10;
				n/=10;
			}
			if(verd) printf("%d\n",min);
		}else{
			printf("%d\n",n%10);
		}
	}
}
