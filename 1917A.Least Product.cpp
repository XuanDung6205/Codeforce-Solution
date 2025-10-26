#include <stdio.h>
#define ll long long

int main(){
	int t;
	scanf("%d",&t);
	for(int i=0;i<t;i++){
		ll n,tich=1;
		scanf("%lld",&n);
		ll A[n];
		for(int j=0;j<n;j++) {
			scanf("%lld",&A[j]);
			if(A[j]>0) A[j]=1;
			else if(A[j]<0) A[j]=-1;
			else if(A[j]==0) A[j]=0;
			tich*=A[j];
		}
		if(tich>0) printf("1\n1 0\n");
		else if(tich<=0) printf("0\n");
	}
}
