#include <stdio.h>
#include <ctype.h>
#include <stdlib.h>
#include <string.h>

int cmp(const void* a, const void*b){
	char *x=(char*)a,*y=(char*)b;
	return *x-*y;
}

int main(){
	int T;
	scanf("%d",&T);
	for(int q=0;q<T;q++){
		int n,k;
	    scanf("%d%d",&n,&k);
	    char s[n+1],t[n+1];
	    scanf("%s",s); 
		strcpy(t,s);
	    if(k%2==0){
	    	qsort(t,n,sizeof(char),cmp);
	    	printf("%s\n",t);
		}else{
		    int h=0,m=0,q=0;
	    	char l[n+1],c[n+1],kq[n+1];
	    	for(int i=0;i<n;i++){
	    		(i+1)%2!=0 ? l[h++]=s[i] : c[m++]=s[i];
			}
			l[h]='\0'; c[m]='\0';
			qsort(l,h,sizeof(char),cmp);
			qsort(c,m,sizeof(char),cmp);
			for(int i=0;i<=n/2;i++){
				kq[q++]=l[i];
				kq[q++]=c[i];
			}
			kq[q]='\0';
			printf("%s\n",kq);
		}
	}
	
}

