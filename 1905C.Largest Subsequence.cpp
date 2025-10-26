#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int cmp(const void* a, const void* b){
	return *(char*)a-*(char*)b;
}

int main(){
	int T;
	scanf("%d",&T);
	for(int q=0;q<T;q++){
		int n,max =-1,h=0,cnt=0;
		scanf("%d",&n);
		char s[n+1],t[n+1],k[n+1];
		scanf("%s",s);
		strcpy(t,s);
		qsort(t,n,sizeof(char),cmp);
		if(strcmp(s,t)==0) printf("0\n");
		else{
			for(int i=n-1;i>=0;i--){
			    if(s[i]>=max){
			    	k[h++]=s[i]; max=s[i];
				}
		    }
		    k[h]='\0';
		    int pos =0,res=1,cnt=0;
		    for(int i=n-1;i>=0;i--){
		    	if(s[i]==k[pos]) pos ++;
		    	else if(s[i]!=t[i]){
		    		res =0; break;
				}
			}
			char d[h+1]; strcpy(d,k); strrev(d);
		    if(!res){
		    	printf("-1\n"); continue;
			}
			while(d[0]!=k[cnt]) cnt++;
			printf("%d\n",cnt);
		}
	}
	
}
