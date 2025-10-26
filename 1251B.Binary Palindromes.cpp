#include <stdio.h>
#include <string.h>

int main(){
	int T;
	scanf("%d",&T);
	for(int q=0;q<T;q++){
		int n,res=0;
		scanf("%d",&n);
		char s[n][60];
		for(int i=0;i<n;i++){
			scanf("%s",s[i]);
			if(strlen(s[i])%2!=0) res=1;
		}
		if(res){
			printf("%d\n",n);
			continue;
		} 
		int lenl = strlen(s[n-1]),cnt1=0,cnt0=0;
		for(int i=0;i<lenl;i++){
			s[n-1][i]=='0' ? cnt0++ : cnt1++; 
		}
		for(int i=0;i<n-1;i++){
			int len= strlen(s[i]);
			for(int j=0;j<len/2;j++){
			    if(s[i][j]!=s[i][len-j-1]){
			    	if(cnt1>0) cnt1--,cnt0++;
			    	else if(cnt0>0) cnt0--,cnt1++;
				}
		    }
		}
		if(cnt0%2==0&&cnt1%2==0) printf("%d\n",n);
		else printf("%d\n",n-1);
	}
}
