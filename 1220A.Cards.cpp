#include <stdio.h>
#include <string.h>

int main(){
	int num,z=0,n=0;
	scanf("%d",&num);
	char s[num+1];
	scanf("%s",s);
	for(int i=0;i<strlen(s);i++){
		if(s[i]=='z') z++;
		else if(s[i]=='n') n++;
	}
	while(n>0){
		printf("1 ");
		n--;
	}
	while(z>0){
		printf("0 ");
		z--;
	}
}
