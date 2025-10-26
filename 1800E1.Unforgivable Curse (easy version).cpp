#include <stdio.h>
#include <string.h>

int main(){
	int T;
	scanf("%d",&T);
	for(int q=0;q<T;q++){
		int n,k,A[26]={0},B[26]={0};
		scanf("%d%d",&n,&k);
		char s[n+1],t[n+1];
		scanf("%s%s",s,t);
		for(int i=0;i<n/2;i++){
			A[s[i]-'a']++; A[s[n-i-1]-'a']++;
			B[t[i]-'a']++; B[t[n-i-1]-'a']++;
		}
		if(n%2!=0){
			A[s[n/2]-'a']++; B[t[n/2]-'a']++;
		}
		int res=1;
		for(int i=0;i<26;i++){
			if(A[i]-B[i]!=0){
				res =0;
				printf("NO\n");
				break;
			}
		}
		if(!res) continue;
		if(n>=6) printf("YES\n");
		else{
			for(int i=0;i<n;i++){
				if(s[i]!=t[i]&&(i<3&&n-(i+1)<3)){
					res =0;
					break;
				}
			}
			res ? printf("YES\n") : printf("NO\n");
		}
	}
}
