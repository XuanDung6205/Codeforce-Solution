#include <stdio.h>

int main(){
	int T;
	scanf("%d",&T);
	for(int q=0;q<T;q++){
		int n;
		scanf("%d",&n);
		char s[n+1];
		scanf("%s",s);
		int l=0,r=n-1;
		while(s[l]!='>'&&l<=n-1) l++;
		while(s[r]!='<'&&r>=0) r--;
		if(l<=n-r-1) printf("%d\n",l);
		else printf("%d\n",n-r-1); 
	}
}

