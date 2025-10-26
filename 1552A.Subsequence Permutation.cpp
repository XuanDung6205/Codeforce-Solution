#include <stdio.h>
#include <string.h>

int main(){
	int t;
	scanf("%d",&t);
	for(int i=0;i<t;i++){
		int n,S=0,cnt=0;
		int A[200]={0};
		scanf("%d",&n);
		char s[n+1],s1[n+1];
		scanf("%s",s);
		for(int j=0;j<strlen(s);j++){
			A[s[j]]++;
	    }
	    for(int j=97;j<=122;j++){
	    	while(A[j]>0){
	    		s1[cnt]=j;cnt++;
	    		A[j]--;
			}
		}
		s1[strlen(s)]='\0';
		for(int j=0;j<strlen(s);j++){
			if(s[j]!=s1[j]) S++;
		}
		printf("%d\n",S);
	}
}
