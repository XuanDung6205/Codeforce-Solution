#include <stdio.h>
#include <string.h>

int main(){
	int n,A=0,G=0,C=0,T=0,m=0;
	scanf("%d",&n);
	char K[n+1];
	scanf("%s",K);
	for(int i=0;i<n;i++){
		switch (K[i]){
			case 'A': A++; break;
			case 'G': G++; break;
			case 'C': C++; break;
			case 'T': T++; break;
			default : m++;
		}
	}
    int e=n/4,a=e-A,g=e-G,c=e-C,t=e-T;
    if(a+g+c+t!=m||a<0||g<0||c<0||t<0){
    	printf("==="); return 0;
	}else{
		for(int i=0;i<n;i++){
			if(K[i]=='?'){
				if(a>0){
					printf("A"); a--;
				}else if(g>0){
					printf("G"); g--;
				}else if(c>0){
					printf("C"); c--;
				}else if(t>0){
					printf("T"); t--;
				}
			}else printf("%c",K[i]);
		}
	}
}
