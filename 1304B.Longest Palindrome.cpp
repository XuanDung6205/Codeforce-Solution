#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){
	int n,m,h=0,mid=-1;
	int *A= (int*)malloc(100*sizeof(int));
	scanf("%d%d",&n,&m);
	char t[n][m+1];
	for(int i=0;i<n;i++) scanf("%s",t[i]);
	for(int i=0;i<n;i++){
	    char *s= (char*)malloc(100*sizeof(char));
	    strcpy(s,t[i]);
	    strrev(s);
	    if(strcmp(s,t[i])==0&&mid<0){
	    	mid=i; 
		}
	    else{
	    	for(int j=i+1;j<n;j++){
	   	    strcpy(s,t[j]);
            strrev(s);
		        if(strcmp(t[i],s)==0){
		        	A[h++]=i;
				}
	        }	
		}
	    free(s);
    }
	if(mid>=0) A[h++]=mid;
    if(mid>=0){
    	printf("%d\n",m*h*2-m);
    	for(int i=0;i<h;i++) printf("%s",t[A[i]]);
	    for(int i=h-2;i>=0;i--) printf("%s",strrev(t[A[i]]));
	}else if(h>0){
		printf("%d\n",m*h*2);
		for(int i=0;i<h;i++) printf("%s",t[A[i]]);
	    for(int i=h-1;i>=0;i--) printf("%s",strrev(t[A[i]]));
	}else if(h==0) printf("0\n");
	free(A);
}
