#include <stdio.h>
#include <string.h>

int main(){
	int t;
	scanf("%d",&t);
	int A[t],ddA=0;
	for(int i=0;i<t;i++){
		int n,hang=0,cot=0,S=0;
		scanf("%d",&n);
		char s[n+1],ktr[n+1][60];
		strcpy(ktr[0]," ");
		scanf("%s",s);
		for(int j=0;j<n-1;j++){
			int ddL=0,verd=1;
			char l[3];
			l[ddL]=s[j];l[ddL+1]=s[j+1];
			for(int k=0;k<hang;k++){
				if(strcmp(l,ktr[k])==0){
					verd=0;
					break;
				}
			}
			if(verd){
				S++;
				strcpy(ktr[hang],l);
				hang++;
			}
		}
		A[ddA]=S;ddA++;
	}
	for(int i=0;i<t;i++) printf("%d\n",A[i]);
}
