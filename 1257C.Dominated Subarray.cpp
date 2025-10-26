#include <stdio.h>

int main(){
	int T;
	scanf("%d",&T);
	for(int q=0;q<T;q++){
		int n,O[200005]={0},min=1e8;
		scanf("%d",&n);
		int A[n];
		for(int i=0;i<n;i++){
			scanf("%d",&A[i]);
			if(O[A[i]]!=0){
				int res =(i+1)-O[A[i]]+1;
				if(res<min) min = res;
			}
			O[A[i]]=i+1;
		}
		if(min==1e8) min=-1;
		printf("%d\n",min);
	}
}
