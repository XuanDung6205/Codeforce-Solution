#include <stdio.h>
#include <string.h>

int main(){
	int t;
	scanf("%d",&t);
	for(int i=0;i<t;i++){
		int n,S=0;
		scanf("%d",&n);
		char s[n+1];
		scanf("%s",s);
		if(n%2==0){
			char k=s[strlen(s)/2-1];
			for(int j=strlen(s)/2-1;j>=0;j--){
				if(s[j]==k) S+=2;
				else break;
			}
		}else{
			S++;
			char k=s[strlen(s)/2];
			for(int j=strlen(s)/2-1;j>=0;j--){
				if(s[j]==k) S+=2;
				else break;
			}
		}
		printf("%d\n",S);
	}
}
