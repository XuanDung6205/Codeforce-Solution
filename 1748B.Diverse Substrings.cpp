#include <stdio.h>

int main(){
	int T;
	scanf("%d",&T);
	for(int q=0;q<T;q++){
		int n,max=0,res=0,A[10]={0};
		scanf("%d",&n);
		char s[n+1];
		scanf("%s",s);
		for(int i=0;i<n/2;i++){
			A[s[i]-'0']==0 ? (A[s[i]-'0']++,max++):0;
			A[s[n-i-1]-'0']==0 ? (A[s[n-i-1]-'0']++,max++):0;
			if(max==10) break;
		}
		if(n%2!=0&&max<10){
			A[s[n/2]-'0']==0 ? max++ : 0;
		}
		for(int i=0;i<n;i++){
			int L[10]={0},cnt_dct=0,maxL=0;
			for(int j=i;j<n;j++){
				L[s[j]-'0']==0 ? (cnt_dct++) :0;
				L[s[j]-'0']++;
				maxL < L[s[j]-'0'] ? maxL=L[s[j]-'0'] :0;
				if(maxL>max) break;
				cnt_dct >= maxL ? res++ :0;
			}
		}
		printf("%d\n",res);
	}
}
