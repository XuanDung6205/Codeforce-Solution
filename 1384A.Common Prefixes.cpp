#include <stdio.h>
#include <string.h>

int main(){
	int T;
	scanf("%d",&T);
	for(int q=0;q<T;q++){
		int n;
		scanf("%d",&n);
		int A[n],max=0;
		for(int i=0;i<n;i++){
			scanf("%d",&A[i]);
			A[i] > max ? max = A[i] : 0 ;
		}
		char t[n+1][max+2];
		for(int i=0;i<1;i++){
			for(int j=0;j<max;j++){
				t[i][j]='a';
			}
			
		    t[i][max]='\0';
		}
		if(A[0]==0){
			t[0][max]='a';
		    t[0][max+1]='\0';
		}
		for(int i=0;i<n;i++){
			printf("%s\n",t[i]);
			strcpy(t[i+1],t[i]);
//			if(A[i]==max) continue;
			if(t[i+1][A[i]]=='a'){
				t[i+1][A[i]]='b';
//				printf("ok");
			}
			else t[i+1][A[i]]='a';
			if(A[i]==0) t[i+1][max+1]='\0';
			else t[i+1][max]='\0';
		}
		printf("%s\n",t[n]);
	}
}
