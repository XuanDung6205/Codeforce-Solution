#include <stdio.h>
#include <string.h>

int main(){
	int t,d=0,cnt=1;
	scanf("%d",&t);
	char k[101];
	while(cnt<100){
		if(cnt%3==0){
			k[d]='F';
			d++;
		}
		if(cnt%5==0){
			k[d]='B';
			d++;
		}
		cnt++;
	}
	for(int i=0;i<t;i++){
		int n;
		scanf("%d",&n);
		char s[n+1];
		scanf("%s",s);
		if(strstr(k,s)!=NULL) printf("YES\n");
		else printf("NO\n");
	}
}
