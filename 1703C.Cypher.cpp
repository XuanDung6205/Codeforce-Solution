#include <stdio.h>
#include <string.h>
#include <math.h>

int main(){
	int t,lgh[10000],ddL=0;
	int SL=0;
	scanf("%d",&t);
	int kq[10000],ddkq=0;
	for(int i=0;i<t;i++){
		int n_c; scanf("%d",&n_c);
		SL+=n_c;
		lgh[ddL]=SL; ddL++;
		int A[n_c];
		for(int i=0;i<n_c;i++) scanf("%d",&A[i]);
		int n_m;
		for(int j=0;j<n_c;j++){
			int S=0;
			scanf("%d",&n_m);
			char s[n_m+1];
		    scanf("%s",s);
		    int sld=0,slu=0;
		    for(int k=0;k<strlen(s);k++){
		    	s[k]=='D' ? sld++ : slu++; 
			}
			if(sld>slu){
				S=A[j]+(sld-slu);
				if(S>=10) S%=10;
				kq[ddkq]=S;
				ddkq++;
			}else if(sld==slu){
				kq[ddkq]=A[j];
				ddkq++;
			}else{
				S=A[j]-(slu-sld);
				if(S<0){
					S=abs(abs(S)%10-10);
					if(S==10) S=0;
				} 
				kq[ddkq]=S;ddkq++;
			}
		}
	}
	int q=0;
	for(int i=0;i<t;i++){
		for(int j=q;j<lgh[i];j++){
			printf("%d ",kq[j]);
			q++;
		}
		printf("\n");
	}
}
