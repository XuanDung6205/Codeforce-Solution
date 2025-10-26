#include <stdio.h>
#include <string.h>

int main(){
	char x[150],y[150];
	scanf("%s%s",x,y);
	int len=strlen(x),v=1;
	for(int i=0;i<len;i++){
		if(x[i]<y[i]){
			printf("-1"); v=0;
			break;
		}
	}
	if(v){
		for(int i=0;i<len;i++){
			if(x[i]==y[i]) printf("z");
			else printf("%c",y[i]);
		}
	}
}
