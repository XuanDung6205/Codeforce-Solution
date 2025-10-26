#include <stdio.h>

int main(){
	int x,cnt=0;
	scanf("%d",&x);
	for(int i=5;i>=1;i--){
		cnt+=x/i;
		x%=i;
    }
	printf("%d",cnt);
}
