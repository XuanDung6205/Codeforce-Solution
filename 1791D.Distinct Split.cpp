#include <stdio.h>
 
int main(){
	int t;
	scanf("%d",&t);
	for(int i=0;i<t;i++){
		int cntf=0,cntb=0,n;
		scanf("%d",&n);
		char s[n+1];
		scanf("%s",s);
		int A[n],B[n],h=0,k=0,C[26]={0},D[26]={0};
		for(int j=0;j<n;j++){
			if(C[s[j]-'a']==0){
				cntf++;
			}
			A[h]=cntf; h++;
			if(D[s[n-1-j]-'a']==0){
				cntb++;
			}
			B[n-1-k]=cntb; k++;
			C[s[j]-'a']++; D[s[n-1-j]-'a']++;
		}
		int kq=0;
		for(int j=0;j<n-1;j++){
			(A[j]+B[j+1])>kq ? kq=A[j]+B[j+1]: 0;
		}
		printf("%d\n",kq);
	}
}
