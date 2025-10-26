#include <stdio.h>
#include <string.h>

int main(){
	int T;
	scanf("%d",&T);
	for(int i=0;i<T;i++){
		char t[110];
		scanf("%s",t);
		int A[2]={0},len=strlen(t);
		for(int j=0;j<len;j++) A[t[j]-'0']++;
		if(A[0]==0){
			for(int j=0;j<len;j++) printf("1");
		}else if(A[1]==0){
			for(int j=0;j<len;j++) printf("0");
		}else{
			int max,v=1,S=0;
			if(len%2==0){
				if(t[0]=='0'){
				   for(int j=0;j<len-1;j++)printf("01");
				  
			    }else{
			    	for(int j=0;j<len-1;j++) printf("10");

				}
			}else{
				if(t[0]=='0'){
				   for(int j=0;j<len-1;j++) printf("01");
				   printf("01"); 
				   
			    }else{
			    	for(int j=0;j<len-1;j++) printf("10");
			    	printf("10");
			    	
				}
			}	
		}
		printf("\n");
	}
}
