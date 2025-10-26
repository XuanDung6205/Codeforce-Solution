#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

int main(){
	int T;
	scanf("%d",&T);
	for(int q=0;q<T;q++){
		char s[210000];
		scanf("%s",s);
		long long len=strlen(s),max=0,S=0,S1=0,S2=0,st=0,en=len-1;
		while(s[st]=='1'){
			S1++; st++;
			if(st>=len) break;
		}
		if(S1==len){
			printf("%lld\n",S1*S1);
			continue;
		}
		while(s[en]=='1'){
			S1++; en--;
			if(en<0) break;
		}
		
		for(int i=0;i<len;i++){
			S=0;
			while(s[i]=='1'){
				S++; i++;
				if(i>=len) break;
			}
			if(S>S2) S2=S;
		}
		S1>=S2 ? max =S1 : max= S2;
		long long k = ceil(max/2.0);
		if(max%2!=0) printf("%lld\n",k*k);
		else printf("%lld\n",k*k+k);
	}
}
