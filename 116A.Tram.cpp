#include <stdio.h>

int main(){
	int st,max=0,S=0;
	scanf("%d",&st);
	for(int i=0;i<st;i++){
		int a,b;
		scanf("%d%d",&a,&b);
		S+= (-a)+b;
		S > max ? max = S : 0 ;
	} 
	printf("%d",max);
}
