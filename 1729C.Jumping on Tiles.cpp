#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

int cmp(const void* a, const void* b){
	return strcmp((char*)a,(char*)b);
}

int main(){
	int T;
	scanf("%d",&T);
	for(int q=0;q<T;q++){
		char *s = (char *)malloc(200000*sizeof(char));
		scanf("%s",s);
		int len=strlen(s);
		int A[26]={0},cost=0,tile=0,idx,h=0,start=0,end=0;
		char B[27]={0};
	    for(int i=0;i<len;i++){
	    	if(A[s[i]-'a']==0) B[h++]=s[i];
			A[s[i]-'a']++;
		}
	    qsort(B,h,sizeof(char),cmp);
	    if(s[0]-s[len-1]>0) strrev(B);
	    	for(int i=0;i<h;i++){
	    		if(B[i]==s[0]) start=i;
	    		if(B[i]==s[len-1]) end=i;
	    		if(start>0&&end>0) break;
			}
			for(int i=start;i<end;i++){
				tile+=A[B[i]-'a'];
				cost+=abs((B[i]-'a')-(B[i+1]-'a'));
			}
			tile+=A[B[end]-'a'];
			printf("%d %d\n1 ",cost,tile);			
			if(start>end){
				int temp=start;
				start=end;
				end=temp;
			}
			for(int i=start;i<=end;i++){
				for(int j=0;j<len;j++){
					if(j==0||j==len-1) continue;
					else if(B[i]==s[j]){
						printf("%d ",j+1);
						A[B[i]-'a']--;
						if(A[B[i]-'a']==0) break;
					}
				}
			}
			printf("%d\n",len);
	    free(s);
	}
}
