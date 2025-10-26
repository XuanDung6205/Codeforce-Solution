#include <stdio.h>
 
int main(){
	int n;
	scanf("%d",&n);
	int mis,chr,wm=0,wc=0;
	for(int i=0;i<n;i++){
		scanf("%d%d",&mis,&chr);
		if(mis>chr){
			wm++;
		}else if(mis<chr){
			wc++;
		}
	}
	if(wm>wc){
		printf("Mishka");
	}else if(wm==wc){
		printf("Friendship is magic!^^");
	}else{
		printf("Chris");
	}
	return 0;
}
