#include <stdio.h>
#include <string.h>
#include <math.h>

int main(){
	int q;
	scanf("%d",&q);
	for(int k=0;k<q;k++){
		char s[55],t[55];
		scanf("%s%s",s,t);
		int S[26]={0},T[26]={0},lens=strlen(s),lent=strlen(t);
		for(int i=0;i<lent;i++) T[t[i]-'a']++;
		if(T[0]>1) printf("-1\n");
		else if(T[0]==0) printf("%.0f\n",pow(2,lens));
		else if(T[0]==1){
			int v=1;
			for(int i=1;i<26;i++){
				if(T[i]>0){
					printf("-1\n"); v=0;
					break;
				}
			}
			if(v) printf("1\n");
		}
	}
}
