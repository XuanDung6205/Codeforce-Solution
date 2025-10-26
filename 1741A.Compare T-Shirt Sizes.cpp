#include <stdio.h>
#include <string.h>

int main(){
	int t,ddA=0;
	scanf("%d",&t);
	char A[t+1];
	for(int i=0;i<t;i++){
		char a[60],b[60];
		scanf("%s %s",a,b);
		if(a[strlen(a)-1]=='S'||b[strlen(b)-1]=='S'){
			if(a[strlen(a)-1]==b[strlen(b)-1]){
				if(strlen(a)>strlen(b)){
					A[ddA]='<';ddA++;
				}else if(strlen(a)<strlen(b)){
					A[ddA]='>';ddA++;
				}else{
					A[ddA]='=';ddA++;
				}
			}else if(a[strlen(a)-1]=='S'){
				A[ddA]='<';ddA++;
			}else if(b[strlen(b)-1]=='S'){
				A[ddA]='>';ddA++;
			}
		}else{
			if(a[strlen(a)-1]<b[strlen(b)-1]){
			A[ddA]='>';ddA++;
		}else if(a[strlen(a)-1]>b[strlen(b)-1]){
			A[ddA]='<';ddA++;
		}else{
			if(strcmp(a,b)==0){
				A[ddA]='=';ddA++;
			}else if(strcmp(a,b)==1){
				A[ddA]='>';ddA++;
			}else{
				A[ddA]='<';ddA++;
			}
		}
	}
	}
	for(int i=0;i<t;i++){
		printf("%c\n",A[i]);
	}
}
