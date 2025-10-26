#include <stdio.h>
#include <string.h>

int main(){
	int t;
	scanf("%d",&t);
	int A[t],ddA=0;
	for(int i=0;i<t;i++){
		char s[60],c[2];
		scanf("%s",s);
		scanf("%s",c);
		if(strlen(s)==1){
			if(s[0]==c[0]){
				A[ddA]=1;ddA++;
			}else {
				A[ddA]=0;ddA++;
			}
		}else {
		int verd=1;
			for(int i=0;i<strlen(s);i++){
		        if(s[i]==c[0]&&i%2==0){
		        	A[ddA]=1;ddA++;
		        	verd=0;break;
				}
		    }  
		    if(verd) {
		    	A[ddA]=0;ddA++;
			}
		}
	}
	for(int i=0;i<t;i++){
		if(A[i]) printf("YES\n");
		else printf("NO\n");
	}
} 
