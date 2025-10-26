#include <stdio.h>
#include <string.h>

int main(){
	int n,m,idx,max=0;
	scanf("%d%d",&n,&m);
	char s[n],t[m];
	scanf("%s%s",s,t);
	for(int i=0;i<=m-n;i++){
		int cnt=0;
		for(int j=0;j<n;j++){
			if(s[j]==t[j+i]) cnt++;
		}
		if(cnt>max){
			idx=i;
			max=cnt;
		}
	}
	printf("%d\n",n-max);
	for(int i=0;i<n;i++){
		if(s[i]!=t[i+idx]) printf("%d ",i+1);
	}
}
