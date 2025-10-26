#include <stdio.h>

int main(){
	int n;
	scanf("%d",&n);
	int min = n/7*2,left_m = n%7-5;
    left_m < 0 ? left_m =0 : 0;
    min+=left_m;
    int cnt=0,loop=n/7,res=1;
    while(loop>0){
    	cnt+=2;
    	loop--;
	}
	if(n%7>=2) res=2;
	else if(n%7==0) res=0;
	printf("%d %d",min,cnt+res);
}
