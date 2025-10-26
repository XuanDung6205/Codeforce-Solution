#include <stdio.h>
#include <string.h>
#include <math.h>

int main(){
	int n,max=1e8;
	scanf("%d",&n);
	char s[n+1],gen[5]="ACTG";
	char At[27]="ABCDEFGHIJKLMNOPQRSTUVWXYZ";
	char atA[27]="ZYXWVUTSRQPONMLKJIHGFEDCBA";
	scanf("%s",s);
	for(int i=0;i<n-3;i++){
		int k=0,S=0,j=i;
		while(k<4){
			int S1=0,S2=0,ptr1=abs(s[j]-'A'),ptr2=abs(s[j]-'Z');
			while(gen[k]!=At[ptr1]){
				S1++; ptr1++;
				if(ptr1>=26) ptr1=0;
			}
			while(gen[k]!=atA[ptr2]){
				S2++; ptr2++;
				if(ptr2>=26) ptr2=0;
			} 
			S1>=S2 ? S+=S2 : S+=S1;
			k++; j++;
		}
		if(S<max) max = S;
	}
	printf("%d",max);
}

