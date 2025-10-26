#include <stdio.h>

int main(){
	int T;
	scanf("%d",&T);
	for(int q=0;q<T;q++){
		int n,res=0;
		scanf("%d",&n);
		char a[n+1],b[n+1],t[n+1];
		scanf("%s%s%s",a,b,t);
		for(int i=0;i<n;i++){
			if(a[i]==t[i]||b[i]==t[i]) continue;
			else if(a[i]!=t[i]&&b[i]!=t[i]){
				res=1; break;
			}
		}
		res ? printf("YES\n") : printf("NO\n");
	}
}
