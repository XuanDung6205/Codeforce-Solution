#include <stdio.h>
#include <string.h>

int main(){
	int t;
	scanf("%d",&t);
	for(int i=0;i<t;i++){
		int n,ob=0,cb=0,S=0;
		scanf("%d",&n);
		char s[n+1];
		scanf("%s",s);
		for(int j=0;j<n;j++){
			int T;
			s[j]=='(' ? ob++ : cb ++;
			T=ob-cb;
			if(T<0){
				S++;
				ob=0;cb=0;
			}
		}
		printf("%d\n",S);
	}
}
