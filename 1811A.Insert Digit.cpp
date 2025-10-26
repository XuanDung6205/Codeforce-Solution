#include <stdio.h>
#include <string.h>

int main(){
	int t;
	scanf("%d",&t);
	for(int i=0;i<t;i++){
		long long n;
		char c[2];
		scanf("%lld %c",&n,c);
		char s[n+10000];
		scanf("%s",s);
		int verd=0,w=0,a=0;
			for(int j=0;j<strlen(s);j++){
			if(c[0]>s[j]){
				a=1;break;
			}
		}
		if(a){
			for(int j=0;j<strlen(s);j++){
			    if(c[0]>s[j]){
				    printf("%c",c[0]);
				    verd=1;
				    printf("%s",s+j);
				    break;
			    	w=1; 
		        }
	            if(!w) printf("%c",s[j]);
	        }
        }else{
			s[strlen(s)+1]='\0';
			s[strlen(s)]=c[0];
			printf("%s",s);
	 }
		printf("\n");
	}
}

