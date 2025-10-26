#include <stdio.h>
#include <string.h>
 
int main(){
	int T;
	scanf("%d",&T);
	for(int w=0;w<T;w++){
	    int n,v=1,h=0;
	    scanf("%d",&n);
	    int A[n],B[5100]={0},C[5100]={0},D[n];
	    for(int i=0;i<n;i++){
	       scanf("%d",&A[i]);
	       C[A[i]]++;
	       B[A[i]]==0 ? D[h++]=A[i] : 0;
	       B[A[i]]++;
		}
		for(int i=0;i<h;i++){
			if(C[D[i]]>=3){
				printf("YES\n"); v=0;
				break;
			}
		}
		if(v){
			v=1;
		    memset(B,0,sizeof(B));
	        for(int i=0;i<n;i++){
	       	    int k=0,d=1;
	       	    if(C[A[i]]>1 && B[A[i]]==0){
	       	    	while(A[i]!=A[n-k-1]) k++;
	       	    	for(int j=i+1;j<n-k-1;j++){
	       	    		for(int q=i+2;q<=n-k-1;q++){
	       	    			if(A[j]==A[q]||n-k-1-i==2){
	       	    				printf("YES\n"); 
	       	    				v=0; d=0;
	       	    				break; 
							}
						}
						if(!d) break;
					}
					B[A[i]]++;
				}
				if(!d) break;
		   }
		   if(v) printf("NO\n");
		}
    }  
}
