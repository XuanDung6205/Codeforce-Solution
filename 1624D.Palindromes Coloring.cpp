#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){
	int T;
	scanf("%d",&T);
	for(int q=0;q<T;q++){
		int n,k,A[26]={0};
		scanf("%d%d",&n,&k);
		char s[200100];
		scanf("%s",s);
		if(k==n){printf("1\n"); continue;}
		for(int i=0;i<n/2;i++){
			A[s[i]-'a']++;
			A[s[n-i-1]-'a']++;
		}
		n%2 !=0 ? A[s[n/2]-'a']++ : 0;
		int cnt=0,S=0,final=0;
		for(int i=0;i<26;i++){
//			printf("%c %d\n",i+'a',A[i]);
			if(A[i]%2==0) cnt+=A[i];
			else{
				cnt+= A[i]-1;
				S++;
			}
		}
//		printf("%d %d %d\n",cnt,k*(cnt/k),S);//(S>=k&&(cnt/k)%2==0)||
		(cnt-k*(cnt/k)+S>=k)&&(cnt/k)%2==0 ? final=1 :0 ;
		int res = cnt/k+final;
		res==0 ? printf("1\n") : printf("%d\n",res);
	}
}
