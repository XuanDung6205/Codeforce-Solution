#include <stdio.h>
#include <string.h>

int main(){
	int T;
	scanf("%d",&T);
	for(int q=0;q<T;q++){
		int n,k;
		scanf("%d%d",&n,&k);
		while(n>0){
			int a=97;
			for(int i=0;i<k;i++){
				printf("%c",a++);
			}
			n--;
		}
		printf("\n");
	}
}
