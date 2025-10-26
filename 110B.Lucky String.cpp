#include <stdio.h>

int main(){
	int n,S,T;
	scanf("%d",&n);
	S=n/4; T=n%4;
	for(int i=0;i<S;i++) printf("abcd");
	if(T==1) printf("a");
	else if(T==2) printf("ab");
	else if(T==3) printf("abc");
}
