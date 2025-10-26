#include <stdio.h>
#include <string.h>

int main(){
	int n,m,q;
	scanf("%d%d",&n,&m);
	char s[n][15],t[m][15];
	for(int i=0;i<n;i++) scanf("%s",s[i]);
	for(int j=0;j<m;j++) scanf("%s",t[j]);
	scanf("%d",&q);
	for(int i=0;i<q;i++){
		int k,verd=1;
		scanf("%d",&k);
		int ds=k%n,dt=k%m;
		if(ds==0) ds=n;
		if(dt==0) dt=m;
		if(n==1&&m==1){
			printf("%s%s\n",s[n-1],t[m-1]);
			verd=0;
		}else if(n==1){
			printf("%s%s\n",s[n-1],t[dt-1]);
			verd=0;
		}else if(m==1){
			printf("%s%s\n",s[ds-1],t[m-1]);
			verd=0;
		}
		if(verd) printf("%s%s\n",s[ds-1],t[dt-1]);
	}
}
