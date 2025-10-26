#include <stdio.h>
#include <string.h>
#include <math.h>

int main(){
	int t;
	scanf("%d",&t);
	for(int i=0;i<t;i++){
		int n,k,A[200]={0},S=0;
		scanf("%d%d",&n,&k);
		char s[n+1];
		scanf("%s",s);
		for(int j=0;j<n;j++) A[s[j]]++;
		for(int j='a';j<='z';j++){
			int lwr= A[j],upr=A[j-32],Sr=0;			
			if(lwr>=1||upr>=1){
				if(lwr>=upr) S+=upr; else S+=lwr;
				Sr=abs(lwr-upr);
			    while(Sr>1&&k>0){
			       S++; 
				   k--; Sr-=2;	
			    }
			}
		}
		printf("%d\n",S);
	}
}
