#include <stdio.h>
#include <string.h>

int main(){
	int t;
	scanf("%d",&t);
	for(int i=0;i<t;i++){
		int n,S1=0,S0=0;
		scanf("%d",&n);
		char s[2*n];
		scanf("%s",s);
		for(int j=0;j<strlen(s);j++){
			s[j]=='0' ? S0++ : S1++; 
		}
		if(S0>S1){
			for(int j=0;j<n;j++) printf("0");
		}else{
			for(int j=0;j<n;j++) printf("1");
		}
		printf("\n");
	}
}
