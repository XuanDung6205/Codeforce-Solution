#include <stdio.h>
#include <string.h>

int main(){
	int n,k=2;
	scanf("%d",&n);
	char s[n+1];
	scanf("%s",s);
	if(n%2!=0){
		for(int i=0;i<n/2;i++){
		    printf("%c",s[strlen(s)-k]);
		    k+=2;
	    }
	    k=0;
	    for(int i=0;i<=n/2;i++){
	    	printf("%c",s[i+k]);
	    	k++;
		}
	}else{
		for(int i=0;i<n/2;i++){
		    printf("%c",s[strlen(s)-k]);
		    k+=2;
	    }
	    k=1;
	    for(int i=0;i<n/2;i++){
	    	printf("%c",s[i+k]);
	    	k++;
		}
	}
	
}
