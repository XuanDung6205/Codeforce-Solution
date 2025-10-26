#include <stdio.h>

int main(){
	int T;
	scanf("%d",&T);
	for(int q=0;q<T;q++){
		int n,l,r;
		scanf("%d",&n);
		char s[n+1];
		scanf("%s",s);
		for(int i=0;i<n;i++){
			if(s[i]=='B'){
				l=i; break;
			}
		}
		for(int i=n-1;i>=0;i--){
			if(s[i]=='B'){
				r=i; break;
			}
		}
		printf("%d\n",r-l+1);
	}
}
