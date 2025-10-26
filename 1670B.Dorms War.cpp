#include <stdio.h>
 
int main(){
	int T;
	scanf("%d",&T);
	for(int q=0;q<T;q++){
		int n,k,A[26]={0};
		scanf("%d",&n);
		char s[n+1];
		scanf("%s",s);
		scanf("%d",&k);
		getchar();
		for(int i=0;i<k;i++){
			char d;
			d=getchar();
			A[d-'a']=1;
			getchar();
		}
		int max=0,S=0,idx=-1;
			for(int i=0;i<n;i++){
				if(A[s[i]-'a']==0) S++;
				else{
					if(idx!=-1&&A[s[idx]-'a']>0) S++;
					S > max ? max = S : 0;
					S=0; idx=i;
				}
		    }
	    printf("%d\n",max);
	}
}


