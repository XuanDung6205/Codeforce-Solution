#include <stdio.h>
#include <string.h>

int main(){
	int T;
	scanf("%d",&T);
	for(int q=0;q<T;q++){
		int n,max=0;
		scanf("%d",&n);
		for(int i=1;i<n;i++){
			if(n%i!=0){
				max =i; break;
			}
		}
		int cnt=0;
		for(int i=0;i<n;i++){
			printf("%c",'a'+cnt++);
			if(cnt==max) cnt =0;
		}
		printf("\n");
	}
}


