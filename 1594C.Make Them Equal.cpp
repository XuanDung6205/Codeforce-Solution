#include <stdio.h>
#include <math.h>
 
int main(){
	int T;
	scanf("%d",&T);
	for(int q=0;q<T;q++){
		char kitu;
		int n,cnt=0,idx=-1;
		scanf("%d %c",&n,&kitu);
		char s[n+1];
		scanf("%s",s);
		for(int i=n-1;i>=0;i--){
			if(s[i]==kitu&&idx==-1){
				idx=i+1;
			}	
			(s[i]==kitu) ? cnt++ : 0;
		}
		if(cnt==n) printf("0\n");
		else{
			if(idx*2>n) printf("1\n%d\n",idx);
			else printf("2\n%d %d\n",n,n-1);
		}
	}
}

