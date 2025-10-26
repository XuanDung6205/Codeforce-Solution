#include <stdio.h>
#include <string.h>

int main(){
	int T;
	scanf("%d",&T);
	for(int q=0;q<T;q++){
		int n,k=0,g=0;
		scanf("%d",&n);
		char s[n+1];
		scanf("%s",s);
		for(int i=0;i<n/2;i++){
			s[i]==s[n-i-1] ? g++ : k++;
		}
		int h=0;
		char t[110000];
		if(n%2==0){	
			if(k*2==n){
				for(int i=0;i<n/2;i++){
					printf("0"); t[h++]='0';
				}
				t[h]='\0';
				printf("1%s\n",t);
			}else{
				int d=k;
				for(int i=0;i<=n;i++){
					if(i>=k&&i<=n-k){		
						if(i==d){
							printf("1");
						    d+=2;
						}else printf("0");
					}else printf("0");
					
				}
				printf("\n");
			}
		}else{
			for(int i=0;i<=n;i++){
				if(i>=k&&i<=n-k) printf("1");
				else printf("0");
			}
			printf("\n");
		}
	}
}
