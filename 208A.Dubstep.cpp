#include <stdio.h>
#include <string.h>

int main(){
	char s[300];
	scanf("%s",s);
	int A[500]={0},ddA=0,cnt=0;
	if(strlen(s)<=2){
		printf("%s",s);
	}else{
		for(int i=0;i<strlen(s)-2;i++){
    	if(s[i]=='W'&&s[i+1]=='U'&&s[i+2]=='B'){
    		A[ddA]=i;ddA++;
		}
	}
	if(ddA==0) printf("%s",s);
	else{
		for(int i=0;i<strlen(s);i++){
		if(i==A[cnt]){
			i+=2; cnt++;
		}else{
			while(i!=A[cnt]){
				printf("%c",s[i]);
				i++;
				if(i>=strlen(s)) break;
			}
			printf(" "); i--;
		}
	}
	}
	
	}
    
}
