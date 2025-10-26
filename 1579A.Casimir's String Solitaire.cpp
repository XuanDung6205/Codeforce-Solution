#include <stdio.h>
#include <string.h>
#include <math.h>

int main(){
	int t;
	scanf("%d",&t);
	int A[t],ddA=0;
	for(int i=0;i<t;i++){
		char s[55];
		int SLA=0,SLB=0,SLC=0;
		scanf("%s",s);
		if(strlen(s)%2!=0){
			A[ddA]=0;
			ddA++;
			
		}else{
			for(int i=0;i<strlen(s);i++){
			switch(s[i]){
				case 'A':SLA++;break;
				case 'B':SLB++;break;
				case 'C':SLC++;break;
			}
		}
		int S;
		if(SLA<SLB){
			S=SLB-SLA;
			if(S!=SLC){
			    A[ddA]=0;
			    ddA++;
			}else {
				A[ddA]=1;
				ddA++;
			}
		}else if(SLA==SLB){
			if(SLC==0){
				A[ddA]=1;
			    ddA++;
			}else{
				A[ddA]=0;
				ddA++;
			}
		}else{
			A[ddA]=0;
			ddA++;
		}
	}
	
	}
	for(int i=0;i<t;i++){
		if(A[i]) printf("YES\n");
		else printf("NO\n");
	}
}
