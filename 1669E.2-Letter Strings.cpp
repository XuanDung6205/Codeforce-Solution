#include <stdio.h>
#include <string.h>
 
int main(){
	int T;
	scanf("%d",&T);
	for(int q=0;q<T;q++){
		int n,h=0;
		long long cnt=0,A[10000]={0};
		scanf("%d",&n);
		char s[n][3],t[3];
		for(int i=0;i<n;i++){
			scanf("%s",t);
			int k= t[0]*11+t[1]*13;
			A[k]==0	? strcpy(s[h++],t) : 0;
			A[k]++;
		}
		for(int i=0;i<h-1;i++){
			int k = s[i][0]*11+s[i][1]*13;
			for(int j=i+1;j<h;j++){
				int d = s[j][0]*11 + s[j][1]*13;
				(s[i][0] == s[j][0]&&s[i][1]!=s[j][1]) || (s[i][0]!=s[j][0]&&s[i][1]==s[j][1]) ? cnt+=A[k]*A[d] : 0;
			}
		}
		printf("%lld\n",cnt);
	}
}
