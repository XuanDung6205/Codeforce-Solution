#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct{
	char name[30];
	char Num_phone[500][50],Real_phone[500][50];
	int n1,n2;
}F;

int cmp(const void* a, const void* b){
	char *X = *(char**)a, *Y = *(char**)b;
	return strlen(X) - strlen(Y);
}

int main(){
	int n,h=0;
	scanf("%d",&n);
	F A[n];
	for(int i=0;i<n;i++){
		int res=1,N;
		char Ten[30];
		scanf("%s %d",Ten,&N);
		for(int i=0;i<h;i++){
			if(strcmp(Ten,A[i].name)==0){
				res =0; break;
			}
		}
		res ? (strcpy(A[h].name,Ten),A[h].n1=0,A[h++].n2=0): 0;
		char t[100];
		for(int j=0;j<h;j++){
			if(strcmp(A[j].name,Ten)==0){
				for(int k=0;k<N;k++){
			        scanf("%s",t);
			        strcpy(A[j].Num_phone[A[j].n1++],t);
		        }
		        break;
			}
	    }
    }
    for(int i=0;i<h;i++){
    	char *ptr[500];
		for(int j=0;j<A[i].n1;j++){
			ptr[j] = (char*)malloc(500*sizeof(char));
			strcpy(ptr[j],A[i].Num_phone[j]);
		}
		qsort(ptr,A[i].n1,sizeof(char*),cmp);
    	for(int j=0;j<A[i].n1;j++){
    		int res =1;
    		for(int k=j+1;k<A[i].n1;k++){
    			char str1[30],str2[30];
				strcpy(str1,ptr[k]); strrev(str1);
				strcpy(str2,ptr[j]); strrev(str2);
    			char *str = strstr(str1,str2);
    			if(str!=NULL){
    				int pos = str-str1;
    				if(pos==0){
    					res =0; break;
					}
				}
			}
			res ? (strcpy(A[i].Real_phone[A[i].n2++],ptr[j])) : 0;
		}
	}
	printf("%d\n",h);
	for(int i=0;i<h;i++){
		printf("%s %d ",A[i].name,A[i].n2);
		for(int j=0;j<A[i].n2;j++) printf("%s ",A[i].Real_phone[j]);
		printf("\n");
	}
}

