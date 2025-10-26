#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct pos{
	int *p,h;
};

int main(){
	int n,m;
	scanf("%d",&n);
	char s[n+1];
	scanf("%s%d",s,&m);
	pos A[26];
	for(int j=0;j<26;j++){
		A[j].h =0;
		A[j].p = (int*)malloc(200010*sizeof(int));
	}
	for(int j=0;j<n;j++){
		A[s[j]-'a'].p[A[s[j]-'a'].h++]=j+1;
	}
	for(int i=0;i<m;i++){
		char t[200100];
		scanf("%s",t);
		int lent =strlen(t),B[26]={0},POS=0;
		char C[26];
		for(int j=0;j<lent/2;j++){
			B[t[j]-'a']==0 ? C[POS++]=t[j]: 0;
			B[t[j]-'a']++; 
			B[t[lent-j-1]-'a']==0 ? C[POS++]=t[lent-j-1] : 0;
			B[t[lent-j-1]-'a']++;
		}
		if(lent%2!=0){
		    B[t[lent/2]-'a']==0 ? C[POS++]=t[lent/2] :0;
			B[t[lent/2]-'a']++;	
		}
		int min = 0;
		for(int j=0;j<POS;j++){
            min < A[C[j]-'a'].p[B[C[j]-'a']-1] ? min = A[C[j]-'a'].p[B[C[j]-'a']-1] : 0;
		}
		printf("%d\n",min);
	}
}
